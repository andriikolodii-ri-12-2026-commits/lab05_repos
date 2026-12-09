#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_5/Lab_05_5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_05_5
{
	TEST_CLASS(UnitTest_05_5)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int depth = 0;
			int t;
			t = SumDigits(4725, 1, depth);
			Assert::AreEqual(t, 18);
			Assert::AreEqual(depth, 4);
		}
	};
}