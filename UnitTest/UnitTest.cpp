#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_05_2/lab_05_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	

	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double x = -1.0;
			double eps = 0.00001;
			int n = 0;	
			double s = 0;
			double expected = exp(-(static_cast<double>(x) * x));
			double actual = S(x, eps, n, s);
		
				
		}
	};
}
