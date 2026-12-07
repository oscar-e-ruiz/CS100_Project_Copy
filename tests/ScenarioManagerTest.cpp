#include <set>
#include "gtest/gtest.h"
#include "../include/ScenarioManager.h"
#include "../include/ResponderType.h"

TEST(ScenarioManagerTest, ConstructsWithoutThrowing) {
    EXPECT_NO_THROW(ScenarioManager manager);
}

TEST(ScenarioManagerTest, GetRandomScenarioReturnsValidScenario) {
    ScenarioManager manager;
    Scenario s = manager.getRandomScenario();

    EXPECT_FALSE(s.getDescription().empty());

    ResponderType type = s.getCorrectResponder();
    EXPECT_TRUE(
        type == ResponderType::MEDICAL ||
        type == ResponderType::FIREFIGHTERS ||
        type == ResponderType::POLICE
    );
}

TEST(ScenarioManagerTest, IsCorrectMatchesOwnResponder) {
    ScenarioManager manager;
    Scenario s = manager.getRandomScenario();

    EXPECT_TRUE(s.isCorrect(s.getCorrectResponder()));
}

TEST(ScenarioManagerTest, GetRandomScenarioDoesNotCrashRepeatedly) {
    ScenarioManager manager;
    for (int i = 0; i < 50; i++) {
        EXPECT_NO_THROW(manager.getRandomScenario());
    }
}

TEST(ScenarioManagerTest, NoDuplicatesUntilAllScenariosUsed) {
    ScenarioManager manager;
    std::set<std::string> seen;

    for (int i = 0; i < 30; i++) {
        EXPECT_TRUE(
            seen.insert(manager.getRandomScenario().getDescription()).second
        );
    }

    EXPECT_EQ(seen.size(), 30u);
}

TEST(ScenarioManagerTest, ReshufflesWithoutConsecutiveDuplicates) {
    ScenarioManager manager;
    std::string previous;

    for (int i = 0; i < 60; i++) {
        std::string current = manager.getRandomScenario().getDescription();
        EXPECT_NE(current, previous);
        previous = current;
    }
}
