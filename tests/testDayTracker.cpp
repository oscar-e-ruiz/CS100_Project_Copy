#include <gtest/gtest.h>
#include "DayTracker.h"

TEST(DayTrackerTest, StartsOnDayOne) {
    DayTracker tracker;

    EXPECT_EQ(tracker.getCurrentDay(), 1);
    EXPECT_FALSE(tracker.isDayComplete());
}

TEST(DayTrackerTest, DayIncompleteAfterTwoCorrectAnswers) {
    DayTracker tracker;

    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();

    EXPECT_FALSE(tracker.isDayComplete());
}

TEST(DayTrackerTest, DayCompleteAfterThreeCorrectAnswers) {
    DayTracker tracker;

    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();

    EXPECT_TRUE(tracker.isDayComplete());
}

TEST(DayTrackerTest, StartNextDayResetsProgress) {
    DayTracker tracker;

    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();

    tracker.startNextDay();

    EXPECT_EQ(tracker.getCurrentDay(), 2);
    EXPECT_FALSE(tracker.isDayComplete());

    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();

    EXPECT_FALSE(tracker.isDayComplete());

    tracker.recordCorrectAnswer();

    EXPECT_TRUE(tracker.isDayComplete());
}

TEST(DayTrackerTest, ResetReturnsToDayOne) {
    DayTracker tracker;

    tracker.startNextDay();
    tracker.recordCorrectAnswer();
    tracker.recordCorrectAnswer();

    tracker.reset();

    EXPECT_EQ(tracker.getCurrentDay(), 1);
    EXPECT_FALSE(tracker.isDayComplete());

    tracker.recordCorrectAnswer();

    EXPECT_FALSE(tracker.isDayComplete());
}
