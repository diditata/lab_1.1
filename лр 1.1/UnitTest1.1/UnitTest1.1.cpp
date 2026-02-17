#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.1/Product.h"
#include "../lab1.1/Product.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest11
{
	TEST_CLASS(UnitTest11)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Product p;
			p.Init(100, 1.0);

			double result = p.power();

			Assert::AreEqual(1000.0, result, 0.0001);
		}
	};
}
