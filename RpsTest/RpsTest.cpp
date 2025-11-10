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
        TEST_METHOD(Draw_SameShapes_Paper) {
            Assert::AreEqual("Draw", rps_winner("Paper", "Paper"));
        }

        TEST_METHOD(Draw_SameShapes_Scissors) {
            Assert::AreEqual("Draw", rps_winner("Scissors", "Scissors"));
        }

        TEST_METHOD(Player1_Wins) {
            Assert::AreEqual("Player1", rps_winner("Rock", "Scissors"));
            Assert::AreEqual("Player1", rps_winner("Scissors", "Paper"));
            Assert::AreEqual("Player1", rps_winner("Paper", "Rock"));
        }

        TEST_METHOD(Player2_Wins) {
            Assert::AreEqual("Player2", rps_winner("Scissors", "Rock"));
            Assert::AreEqual("Player2", rps_winner("Paper", "Scissors"));
            Assert::AreEqual("Player2", rps_winner("Rock", "Paper"));
        }

        TEST_METHOD(Invalid_Input) {
            Assert::AreEqual("Invalid", rps_winner("rock", "Paper"));
            Assert::AreEqual("Invalid", rps_winner("Lizard", "Spock"));
            Assert::AreEqual("Invalid", rps_winner(NULL, "Rock"));
            Assert::AreEqual("Invalid", rps_winner("Rock", NULL));
        }
	};
}
