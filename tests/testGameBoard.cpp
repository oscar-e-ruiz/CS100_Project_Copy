
#include <gtest/gtest.h>
#include "gameBoard.hpp"
#include "Scenario.h"
#include <string>

// User Story 2.1: Verify all responders are displayed.
TEST(GameBoardTest, DisplaysAllResponders)
{
    GameBoard board;
    Scenario scenario("A building is on fire.",
                      ResponderType::FIREFIGHTERS);


    testing::internal::CaptureStdout();
    board.showBoard(scenario);
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Police"), std::string::npos);
    EXPECT_NE(output.find("Firefighter"), std::string::npos);
    EXPECT_NE(output.find("Medic"), std::string::npos);
}

// Verify the numbered responder options are displayed.
TEST(GameBoardTest, DisplaysResponderNumbers)
{
    GameBoard board;
    Scenario scenario("A building is on fire.",
                      ResponderType::FIREFIGHTERS);


    testing::internal::CaptureStdout();
    board.showBoard(scenario);
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("1                   2                   3"),
              std::string::npos);
}
