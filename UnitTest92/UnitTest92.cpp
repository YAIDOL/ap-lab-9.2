#include "CppUnitTest.h"
#include <iostream>
#include "../Formula/Calculate.cpp"
#include "../AsciiMatrix/Analyze.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest92)
{
public:
    TEST_METHOD(TestFormula)
    {
#if IN_RANGE(Z)
        double smaller = (3 < Z) ? 3 : Z;
        double expected = (2 + smaller) * (2 + smaller);
#else
        double distance = (3 > Z) ? 3 - Z : Z - 3;
        double expected = (4 > 5 * distance) ? 4 : 5 * distance;
#endif
        Assert::AreEqual(expected, Calculate(2, 3), 1e-12);
    }

    TEST_METHOD(TestDimensions)
    {
        Assert::AreEqual(2, GetRows("A234567890123"));
        Assert::AreEqual(6, GetColumns("A234567890123"));
        Assert::AreEqual(9, GetRows("00z90"));
        Assert::AreEqual(12, GetColumns("00z90"));
        Assert::AreEqual(0, GetRows("A000"));
        Assert::AreEqual(0, GetColumns("123"));
    }

    TEST_METHOD(TestDigits)
    {
        int digits[20];
        int k = GetDigits("A20b35", digits);
        int expected[] = { 2, 0, 3, 5 };
        Assert::AreEqual(4, k);
        for (int i = 0; i < k; i++)
            Assert::AreEqual(expected[i], digits[i]);
        Assert::AreEqual(0, GetDigits("abc", digits));
    }
};
