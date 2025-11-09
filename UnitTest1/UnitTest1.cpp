#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab5.3/lab5.3.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Test_Negative_X)
		{
			double result = f(-2.0);
			double expected = cos(-2.0) / 2.0;
			Assert::AreEqual(expected, result, 1e-9, L"f(x) для |x|>=1 повинна бути cos(x)/2");
		}

		TEST_METHOD(Test_X_Less_Than_One)
		{
			double result = f(0.5);
			double sum = 0.0;
			for (int i = 0; i <= 6; i++) {
				sum += pow(0.5, 3 * i) / tgamma(2 * i + 1);
			}
			double expected = 1 + pow(sin(0.5), 2) + sum;
			Assert::AreEqual(expected, result, 1e-9, L"f(x) для |x|<1 обчислюється неправильно");
		}

		TEST_METHOD(Test_Zero)
		{
			double result = f(0.0);
			double expected = 1 + pow(sin(0.0), 2) + 1; // бо тільки i=0 дає 1
			Assert::AreEqual(expected, result, 1e-9);
		}

		TEST_METHOD(Test_X_Greater_Or_Equal_One)
		{
			double result = f(1.5);
			double expected = cos(1.5) / 2.0;
			Assert::AreEqual(expected, result, 1e-9);
		}
	};
}
