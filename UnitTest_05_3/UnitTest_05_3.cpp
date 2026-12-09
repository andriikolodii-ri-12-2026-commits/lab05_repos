#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_3/Lab_05_3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_05_3
{
	TEST_CLASS(UnitTest_05_3)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			double t;
			t = z(0.5);
			Assert::AreEqual(1.17520, t, 0.00001);
		}
	};
}