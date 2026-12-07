#include "gtest/gtest.h"
#include "../include/Score.h"

TEST(ScoreTest, StartsAtZero) {
    Score score;
    EXPECT_EQ(score.getScore(), 0);
}

TEST(ScoreTest, AddPointIncrements) {
    Score score;
    score.addPoint();
    score.addPoint();
    EXPECT_EQ(score.getScore(), 2);
}

TEST(ScoreTest, ResetClearsScore) {
    Score score;
    score.addPoint();
    score.addPoint();
    score.reset();
    EXPECT_EQ(score.getScore(), 0);
}
