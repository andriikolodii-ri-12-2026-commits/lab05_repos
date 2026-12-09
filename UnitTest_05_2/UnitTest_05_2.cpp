#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_2/Lab_05_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_05_2
{
	TEST_CLASS(UnitTest_05_2)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int n;
			double t;
			t = S(1, 0.000001, n, 0);
			Assert::AreEqual(sin(1.0), t, 0.000001);
		}
	};
}