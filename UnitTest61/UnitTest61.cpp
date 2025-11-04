#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void i(int a[], int b, int& e, int& f);
void j(int a[], int b);

namespace UnitTest61
{
	TEST_CLASS(UnitTest61)
	{
	public:

		TEST_METHOD(TestMethod1);
	};
	inline void UnitTest61::TestMethod1()
	{
		const int b = 10;
		int a[b] = { 1, -5, 3, 4, 7, 0, -2, 6, 5, -1 };
		int e, f;

		i(a, b, e, f);

		Assert::AreEqual(3, e);
		Assert::AreEqual(13, f);

		j(a, b);

		Assert::AreEqual(0, a[2]);
		Assert::AreEqual(0, a[3]);
		Assert::AreEqual(0, a[7]);
		Assert::AreEqual(1, a[0]);
	}
}
