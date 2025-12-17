#include "pch.h"
#include "CppUnitTest.h"
#include "..\gitpr9.2.1\gitpr9.2.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_MAX)
		{
			Assert::AreEqual(8, MAX(3, 8));
		}

		TEST_METHOD(Test_MIN)
		{
			Assert::AreEqual(3, MIN(3, 8));
		}

		TEST_METHOD(Test_POW)
		{
			Assert::AreEqual(9.0, POW(3, 2), 0.0001);
		}
	};
}
