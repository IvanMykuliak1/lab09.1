#include "pch.h"
#include "CppUnitTest.h"
#include "../PR09.1/ISum.h"
#include "../PR09.1/Sum.cpp"
#include "../PR09.1/INextA.h"
#include "../PR09.1/NextA.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		//Перевірка  точки x=1
		TEST_METHOD(TestMethod_x_equals_1)
		{

			CalculationResult result = Sum::S(1.0, 0.0001);

			Assert::AreEqual(0.0, result.sum, 0.0001);
			Assert::AreEqual(1, result.n); 
		}

		//Перевірка реальної точки x=0.5
		TEST_METHOD(TestMethod_x_equals_0_5)
		{

			CalculationResult result = Sum::S(0.5, 0.0001);

			double expected_sum = -0.693060;
			int expected_n = 10;

			Assert::AreEqual(expected_sum, result.sum, 0.0001);
			Assert::AreEqual(expected_n, result.n);
		}
	
	};
}