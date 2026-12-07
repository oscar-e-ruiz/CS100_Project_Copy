#ifndef SCENARIOMANAGER_H
#define SCENARIOMANAGER_H

#include "Scenario.h"
#include <vector>
#include <cstddef>

class ScenarioManager {
    private:
        std::vector<Scenario> scenarios;
        std::size_t nextScenario = 0;

    public:
        ScenarioManager();
        Scenario getRandomScenario();
};

#endif