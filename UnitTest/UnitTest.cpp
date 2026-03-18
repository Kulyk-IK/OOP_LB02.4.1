#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP_LB2.4.1/vector.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(Norm_PositiveAndNegative)
		{
			Vector v(5);
			v[0] = 3; v[1] = -7; v[2] = 10; v[3] = 0; v[4] = 5;
			Assert::AreEqual(17, v.norm());
		}
	};
}
