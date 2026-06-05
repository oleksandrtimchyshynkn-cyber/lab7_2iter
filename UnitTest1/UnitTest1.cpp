#include "pch.h"
#include "CppUnitTest.h"
#include "../lab7_2iter/lab7_2iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestFindMinDiagonal)
        {
            int n = 3;

            int** M = new int* [n];
            for (int i = 0; i < n; i++)
                M[i] = new int[n];

            M[0][0] = 10;
            M[0][1] = 5;
            M[0][2] = 7;

            M[1][0] = 3;
            M[1][1] = 2;   // мінімум на діагоналі
            M[1][2] = 8;

            M[2][0] = 9;
            M[2][1] = 4;
            M[2][2] = 15;

            int minElement;
            int index;

            findMinDiagonal(M, n, minElement, index);

            Assert::AreEqual(2, minElement);
            Assert::AreEqual(1, index);

            for (int i = 0; i < n; i++)
                delete[] M[i];
            delete[] M;
        }
    };
}