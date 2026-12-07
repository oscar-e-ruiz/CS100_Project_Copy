#include <gtest/gtest.h>
#include "../include/TimeLimitPolicy.h"

TEST(TimeLimitPolicyTest, DayOneIsTenSeconds) {
    TimeLimitPolicy policy;
    EXPECT_EQ(policy.getTimeLimit(1), 10);
}

TEST(TimeLimitPolicyTest, DayTwoIsSevenSeconds) {
    TimeLimitPolicy policy;
    EXPECT_EQ(policy.getTimeLimit(2), 7);
}

TEST(TimeLimitPolicyTest, DayThreeAndLaterAreFiveSeconds) {
    TimeLimitPolicy policy;
    EXPECT_EQ(policy.getTimeLimit(3), 5);
    EXPECT_EQ(policy.getTimeLimit(4), 5);
    EXPECT_EQ(policy.getTimeLimit(10), 5);
}
