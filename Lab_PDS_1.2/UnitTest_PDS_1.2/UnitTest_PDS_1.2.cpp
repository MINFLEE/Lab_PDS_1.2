#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_PDS_1.2/Lab_PDS_1.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace BitwiseUnitTests
{
    TEST_CLASS(BitwiseTests)
    {
    public:

        TEST_METHOD(TestCase_OR_AND_XOR)
        {
            string a = "11111000";
            string b = "10100110";

            BitwiseResults r = CalculateBitwise(a, b);

            Assert::AreEqual(string("11111110"), r.OR);
            Assert::AreEqual(string("10100000"), r.AND);
            Assert::AreEqual(string("01011110"), r.XOR);
        }

        TEST_METHOD(TestCase_AllZeros)
        {
            string a = "0000";
            string b = "0000";

            BitwiseResults r = CalculateBitwise(a, b);

            Assert::AreEqual(string("0000"), r.OR);
            Assert::AreEqual(string("0000"), r.AND);
            Assert::AreEqual(string("0000"), r.XOR);
        }

        TEST_METHOD(TestCase_AllOnes)
        {
            string a = "1111";
            string b = "1111";

            BitwiseResults r = CalculateBitwise(a, b);

            Assert::AreEqual(string("1111"), r.OR);
            Assert::AreEqual(string("1111"), r.AND);
            Assert::AreEqual(string("0000"), r.XOR);
        }
    };
}