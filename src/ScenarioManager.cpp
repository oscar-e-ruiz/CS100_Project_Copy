#include "../include/ScenarioManager.h"
#include <string>
#include <fstream>
#include <random>
#include <algorithm>
#include <stdexcept>
#include <iostream>

Scenario ScenarioManager::getRandomScenario() {
    if (scenarios.empty()) {
        throw std::runtime_error("No scenarios loaded");
    }

    if (nextScenario == 0 || nextScenario == scenarios.size()) {
        std::string previous;

        if (nextScenario == scenarios.size()) {
            previous = scenarios.back().getDescription();
        }

        std::mt19937 generator(std::random_device{}());
        std::shuffle(scenarios.begin(), scenarios.end(), generator);

        if (scenarios.size() > 1 &&
            scenarios.front().getDescription() == previous) {
            std::swap(scenarios[0], scenarios[1]);
        }

        nextScenario = 0;
    }

    return scenarios[nextScenario++];
}

//constructor
ScenarioManager::ScenarioManager(){
    //create ifstream object and pass filepath into constructor
    std::ifstream ScenariosFile("src/Scenarios.txt");
    if (!ScenariosFile.is_open()) {
    ScenariosFile.open("../src/Scenarios.txt");
    }
    //create variable to hold each line of text
    std::string ScenarioText;
    //get line of text and store in variable
    while(std::getline(ScenariosFile, ScenarioText)){

        std::size_t pos = ScenarioText.find('|');
        if(pos == std::string::npos){
            continue;
        }

        std::string type = ScenarioText.substr(0, pos);      
        std::string text = ScenarioText.substr(pos + 1);   

        ResponderType responder;
        if (type == "MEDICAL") {
            responder = ResponderType::MEDICAL;
        } else if (type == "FIREFIGHTERS") {
            responder = ResponderType::FIREFIGHTERS;
        } else if (type == "POLICE") {
            responder = ResponderType::POLICE;
        } else {
            continue;  // unknown type
        }
        scenarios.push_back(Scenario(text, responder));

    }

}