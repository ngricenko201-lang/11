#include "pch.h"
#include "CppUnitTest.h"

#include "../11.1с/11.1с.c"

#include <fstream>
#include <cstdio>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest111
{
    TEST_CLASS(UnitTest111)
    {
    public:

        TEST_METHOD(TestCountABC)
        {
            const char* fname = "test_abc.txt";

            ofstream f(fname);
            f << "abc xabcabc" << endl;
            f << "ab cab c" << endl;
            f << "zzabc" << endl;
            f.close();

            int k = CountABC(fname);

            remove(fname);

            Assert::AreEqual(4, k);
        }

        TEST_METHOD(TestCountABCNone)
        {
            const char* fname = "test_none.txt";

            ofstream f(fname);
            f << "hello world" << endl;
            f << "ABC acb" << endl;
            f.close();

            int k = CountABC(fname);

            remove(fname);

            Assert::AreEqual(0, k);
        }

        TEST_METHOD(TestCountABCNoFile)
        {
            int k = CountABC("no_such_file_11_1.txt");

            Assert::AreEqual(-1, k);
        }
    };
}