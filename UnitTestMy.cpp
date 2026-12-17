#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\User\source\repos\7 rabota tester\7 rabota tester\7 raba .cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        // --- ПОЗИТИВНЫЕ ТЕСТЫ ---

        TEST_METHOD(TestSolveProportion_ValidData_ReturnsCorrectX)
        {
            double a = 2.0, b = 4.0, c = 3.0;
            double result = ProportionOperations::Proportion(a, b, c);
            Assert::AreEqual(6.0, result, 0.0001);
        }

        TEST_METHOD(TestPercentageProportion_ValidData_ReturnsCorrectNumber)
        {
            double value = 20.0, percent = 50.0;
            double result = ProportionOperations::intbypro(value, percent);
            Assert::AreEqual(40.0, result, 0.0001);
        }

        // --- НЕГАТИВНЫЕ ТЕСТЫ ---

        TEST_METHOD(TestSolveProportion_ZeroDenominator_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([]() {
                ProportionOperations::Proportion(0.0, 4.0, 3.0);
                });
        }

        TEST_METHOD(TestApplyScale_NegativeOriginal_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([]() {
                ProportionOperations::Mashtab(-5.0, 2.0);
                });
        }
    };
}