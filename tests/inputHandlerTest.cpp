#include "inputHandler.hpp"
#include <gtest/gtest.h>
#include <iostream>
#include <sstream>

class InputHandlerTest : public ::testing::Test {
protected:
    InputHandler handler;
    std::istringstream input;
    std::streambuf* originalBuffer;

    void SetUp() override {
        originalBuffer = std::cin.rdbuf(input.rdbuf());
    }

    void TearDown() override {
        std::cin.rdbuf(originalBuffer);
        std::cin.clear();
    }
};

TEST_F(InputHandlerTest, AcceptsResponderChoices) {
    EXPECT_TRUE(handler.isValidChoice(1, 3));
    EXPECT_TRUE(handler.isValidChoice(2, 3));
    EXPECT_TRUE(handler.isValidChoice(3, 3));
}

TEST_F(InputHandlerTest, RejectsInvalidChoices) {
    EXPECT_FALSE(handler.isValidChoice(-1, 3));
    EXPECT_FALSE(handler.isValidChoice(4, 3));
    EXPECT_FALSE(handler.isValidChoice(100, 3));
}

TEST_F(InputHandlerTest, RespectsNumberOfOptions) {
    EXPECT_TRUE(handler.isValidChoice(2, 2));
    EXPECT_FALSE(handler.isValidChoice(3, 2));
}

TEST_F(InputHandlerTest, AllowsPauseOnlyWhenEnabled) {
    EXPECT_TRUE(handler.isValidChoice(0, 3, true));
    EXPECT_FALSE(handler.isValidChoice(0, 3));
}

TEST_F(InputHandlerTest, ReadsValidChoice) {
    input.str("2\n");
    EXPECT_EQ(handler.readChoice(3), 2);
}

TEST_F(InputHandlerTest, RejectsInvalidInputAndRetries) {
    input.str("abc\n2abc\n4\n2\n");
    EXPECT_EQ(handler.readChoice(3), 2);
}

TEST_F(InputHandlerTest, AcceptsXForPause) {
    input.str("x\n");
    EXPECT_EQ(handler.readChoice(3, true), 0);
}

TEST_F(InputHandlerTest, AcceptsZeroForPause) {
    input.str("0\n");
    EXPECT_EQ(handler.readChoice(3, true), 0);
}

TEST_F(InputHandlerTest, RejectsPauseInMenus) {
    input.str("x\n0\n1\n");
    EXPECT_EQ(handler.readChoice(2), 1);
}

TEST_F(InputHandlerTest, HandlesClosedInput) {
    EXPECT_EQ(handler.readChoice(3), -1);
}
