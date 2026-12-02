// Lab 11.1
// Пошук символів у текстовому файлі
// Варіант 4
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int CountABC(const char* fname);

int main()
{
    char fname[101];
    cout << "Enter file name: ";
    cin.getline(fname, 100);
    if (!cin)
    {
        cout << "Input error" << endl;
        return 1;
    }

    int k = CountABC(fname);
    if (k < 0)
        cout << "Cannot open file" << endl;
    else
        cout << "Number of occurrences of \"abc\": " << k << endl;

    return 0;
}

// Функція, яка повертає кількість входжень групи букв "abc" у текстовий файл
// Повертає -1, якщо файл не вдалося відкрити
int CountABC(const char* fname) 
{
    ifstream f(fname);
    if (!f.is_open())
        return -1;

    int k = 0;
    string s;
    while (getline(f, s)) // послідовний пошук по логічних рядках
    {
        size_t pos = s.find("abc", 0);
        while (pos != string::npos)
        {
            k++;
            pos = s.find("abc", pos + 1);
        }
    }

    f.close();
    return k;
}