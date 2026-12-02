
#include <stdio.h>
#include <string.h>

int CountABC(const char* fname);

int main()
{
    char fname[101];

    printf("Enter file name: ");
    if (fgets(fname, sizeof(fname), stdin) == NULL)
    {
        printf("Input error\n");
        return 1;
    }

    fname[strcspn(fname, "\n")] = '\0';

    int k = CountABC(fname);

    if (k < 0)
        printf("Cannot open file\n");
    else
        printf("Number of occurrences of \"abc\": %d\n", k);

    return 0;
}

// Підрахунок входжень групи букв "abc" у текстовому файлі
// Повертає -1, якщо файл не вдалося відкрити
int CountABC(const char* fname)
{
    FILE* f = NULL;
    if (fopen_s(&f, fname, "r") != 0 || f == NULL)
        return -1;

    int k = 0;
    int prev1 = 0, prev2 = 0;
    int ch;

    while ((ch = fgetc(f)) != EOF)
    {
        if (ch == '\n')
        {
            prev1 = 0;
            prev2 = 0;
            continue;
        }

        if (prev2 == 'a' && prev1 == 'b' && ch == 'c')
            k++;

        prev2 = prev1;
        prev1 = ch;
    }

    fclose(f);
    return k;
}
