#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6.3_рек/lab_6_3_.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest632
{
	TEST_CLASS(UnitTest632)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[10] = { 1,2,3,4,5,6,7,8,9,10 };

			int actual = Sum(a, 10,0);
			int actual1 = Sum<int>(a, 10, 0);
			int expected = 30;

			Assert::AreEqual(expected, actual, L"Неправильна кількість елементів");
			Assert::AreEqual(expected, actual1, L"Неправильна кількість елементів");

		}
	};
}
