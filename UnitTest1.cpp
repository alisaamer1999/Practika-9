#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\User\source\repos\ConsoleApplication6\ConsoleApplication6\ConsoleApplication6.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double R= 8.31446262, mol= 0.5, P= 50000, V = 29.1;
			double result = IdealGas::tempGas(R, mol, P, V);
			Assert::AreEqual(349.992, result, 0.001);
		}
	};
}
