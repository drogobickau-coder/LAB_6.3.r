#include "pch.h"
#include "CppUnitTest.h"
#include "..\LAB_6.3.рек\lab.cpp"	

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

int find_max_even_index(int* arr, int size, int index, int bestIndex);

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int size = 6;
			int* arr = new int[size] { 7, 5, 4, 3, 2, 3 };
			int expectedIndex = 0;

			int actualIndex = find_max_even_index(arr, size, 0, 0);

			Assert::AreEqual(expectedIndex, actualIndex);

			delete[] arr;
		}
	};
}
