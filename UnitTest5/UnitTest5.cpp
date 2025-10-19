#include "pch.h"
#include "CppUnitTest.h"
#include "../PR5.5/PR5.5.cpp"   

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:

		TEST_METHOD(TestFunctionF)
		{
			maxDepth = 0;
			Assert::AreEqual(0, f(0));   // 0 -> 0 ones

			maxDepth = 0;
			Assert::AreEqual(2, f(5));   // 5 (101) -> 2 ones

			maxDepth = 0;
			Assert::AreEqual(3, f(13));  // 13 (1101) -> 3 ones

			maxDepth = 0;
			Assert::AreEqual(1, f(8));   // 8 (1000) -> 1 one
		}
	};
}

