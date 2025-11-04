#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1/lab6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest733
{
	TEST_CLASS(UnitTest733)
	{
	public:

		// --- Тест обчислення кількості та суми ---
		TEST_METHOD(TestCalcPositivesExceptMultiplesOf4)
		{
			int a[SIZE] = { -5, 3, 0, 4, 8, -2, 5, 1, -3, 6, 2, -7, 9, 0, -1, 3, 4, 5, 0, 6 };

			int count = 0, sum = 0;
			Sum(a, count, sum);

			Assert::AreEqual(9, count);
			Assert::AreEqual(35, sum);
		}

		// --- Тест заміни елементів на нулі ---
		TEST_METHOD(TestReplacePositivesWithZero)
		{
			int a[SIZE] = { -5, 3, 0, 4, 8, -2, 5, 1, -3, 6, 2, -7, 9, 0, -1, 3, 4, 5, 0, 6 };

			Replace(a);

			// Перевіримо: елементи з критерієм (>0 && index%4!=0) мають бути 0
			Assert::AreEqual(-5, a[0]);   // не чіпаємо
			Assert::AreEqual(0, a[1]);   // було 3, стало 0
			Assert::AreEqual(0, a[3]);   // було 4, стало 0
			Assert::AreEqual(8, a[4]);   // кратний 4 — не змінюється
			Assert::AreEqual(0, a[6]);   // стало 0
			Assert::AreEqual(0, a[7]);   // стало 0
			Assert::AreEqual(-3, a[8]);   // не чіпаємо
			Assert::AreEqual(0, a[9]);   // стало 0
		}

		// --- Тест створення масиву ---
		TEST_METHOD(TestCreateArrayRange)
		{
			int a[SIZE];
			srand(1); // фіксуємо seed для відтворюваності
			CreateArray(a);

			for (int i = 0; i < SIZE; i++)
			{
				Assert::IsTrue(a[i] >= LOW && a[i] <= HIGH,
					L"Element is out of range [-14, 7]");
			}
		}
	};
}
