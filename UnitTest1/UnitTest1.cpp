#include "pch.h"
#include "CppUnitTest.h"
#include "../ООП 2.1/Source.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(IntPowerTests)
	{
	public:

		TEST_METHOD(TestInitConstructor)
		{
			IntPower p(2.5, 3);
			Assert::AreEqual(2.5, p.GetFirst());
			Assert::AreEqual(3, p.GetSecond());
		}

		TEST_METHOD(TestPowerMethod)
		{
			IntPower p(2.0, 3);
			Assert::AreEqual(8.0, p.power());
		}

		TEST_METHOD(TestPrefixIncrement)
		{
			IntPower p(2.5, 3);
			++p;
			Assert::AreEqual(3.5, p.GetFirst());
		}

		TEST_METHOD(TestPostfixIncrement)
		{
			IntPower p(2.5, 3);
			p++;
			Assert::AreEqual(4, p.GetSecond());
		}
	};
}
