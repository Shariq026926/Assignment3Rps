#include "pch.h"
#include "CppUnitTest.h"
#include "../Assignment3Rps/rps.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RpsTest
{
	TEST_CLASS(RpsTest)
	{
	public:
		
		TEST_METHOD(Draw_SameShapes_Rock)
		{
			Assert::AreEqual("Draw", rps_winner("Rock", "Rock"));
		}
	};
}
