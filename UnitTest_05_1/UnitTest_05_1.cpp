#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_1/Lab_05_1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_05_1
{
	TEST_CLASS(UnitTest_05_1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double t;
			t = h(1, 0);
			Assert::AreEqual(t, 0.5);
		}
	};
}