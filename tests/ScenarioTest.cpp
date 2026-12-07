#include "gtest/gtest.h"
#include "../include/Scenario.h"

// Tests for the isCorrect method:

TEST(ScenarioTest, isCorrect_Successful) {
    Scenario test = Scenario("test string", ResponderType::MEDICAL);
    EXPECT_EQ(test.isCorrect(ResponderType::MEDICAL), true);
}

TEST(ScenarioTest, isCorrect_Unsuccessful) {
    Scenario test = Scenario("test string", ResponderType::MEDICAL);
    EXPECT_EQ(test.isCorrect(ResponderType::POLICE), false);
}

TEST(ScenarioTest, isCorrect_WrongFirefighters) {
    Scenario test = Scenario("test string", ResponderType::POLICE);
    EXPECT_EQ(test.isCorrect(ResponderType::FIREFIGHTERS), false);
}

// Tests for getCorrectResponder:

TEST(ScenarioTest, getCorrectResponder_Medical) {
    Scenario test = Scenario("chest pain", ResponderType::MEDICAL);
    EXPECT_EQ(test.getCorrectResponder(), ResponderType::MEDICAL);
}

TEST(ScenarioTest, getCorrectResponder_Firefighters) {
    Scenario test = Scenario("house fire", ResponderType::FIREFIGHTERS);
    EXPECT_EQ(test.getCorrectResponder(), ResponderType::FIREFIGHTERS);
}

TEST(ScenarioTest, getCorrectResponder_Police) {
    Scenario test = Scenario("break in", ResponderType::POLICE);
    EXPECT_EQ(test.getCorrectResponder(), ResponderType::POLICE);
}

// Tests for getDescription:

TEST(ScenarioTest, getDescription_ReturnsStoredText) {
    Scenario test = Scenario("My dad is clutching his chest.", ResponderType::MEDICAL);
    EXPECT_EQ(test.getDescription(), "My dad is clutching his chest.");
}

TEST(ScenarioTest, getDescription_EmptyString) {
    Scenario test = Scenario("", ResponderType::POLICE);
    EXPECT_EQ(test.getDescription(), "");
}