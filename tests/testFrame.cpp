#include "frame.hpp"
#include <gtest/gtest.h>

TEST(FrameTest, DefaultConstructor) {
    Frame frame;
   EXPECT_NO_THROW(frame.draw(std::vector<std::string>{"Test line"}));
}
