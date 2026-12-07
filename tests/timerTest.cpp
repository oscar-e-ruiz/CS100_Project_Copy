#include "gtest/gtest.h"
#include "../include/Timer.h"
#include <thread>
#include <chrono>

TEST(TimerTest, StartSetsSecondsLeft) {
    Timer timer;
    timer.start(10);
    EXPECT_EQ(timer.secondsLeft(), 10);
    EXPECT_FALSE(timer.isExpired());
}

TEST(TimerTest, SecondsLeftDecreasesAfterSleep) {
    Timer timer;
    timer.start(3);

    std::this_thread::sleep_for(std::chrono::seconds(1));

    int left = timer.secondsLeft();
    EXPECT_LE(left, 2);
    EXPECT_GE(left, 1);
    EXPECT_FALSE(timer.isExpired());
}

TEST(TimerTest, ExpiresAfterTimeLimit) {
    Timer timer;
    timer.start(1);

    std::this_thread::sleep_for(std::chrono::seconds(2));

    EXPECT_EQ(timer.secondsLeft(), 0);
    EXPECT_TRUE(timer.isExpired());
}

TEST(TimerTest, StartRestartsTimer) {
    Timer timer;
    timer.start(1);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    EXPECT_TRUE(timer.isExpired());

    timer.start(5);
    EXPECT_EQ(timer.secondsLeft(), 5);
    EXPECT_FALSE(timer.isExpired());
}