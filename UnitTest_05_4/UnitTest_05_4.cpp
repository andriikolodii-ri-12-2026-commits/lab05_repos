#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_4/Lab_05_4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_05_4
{
	TEST_CLASS(UnitTest_05_4)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double t;
			t = P1(3, 1);
			Assert::AreEqual(0.0152712, t, 0.0000001);
		}
	};
}