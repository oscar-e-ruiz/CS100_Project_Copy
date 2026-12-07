#include "../include/Scenario.h"
#include <string>



const std::string& Scenario::getDescription() const {
    return scenario;
}

ResponderType Scenario::getCorrectResponder() const {
    return correct_responder;
}

bool Scenario::isCorrect(ResponderType choice) const {
    if (choice == correct_responder) {
        return true;
    } else {
        return false;
    }
}

Scenario::Scenario(const std::string& scenario, ResponderType correct_responder) {
    this->scenario = scenario;
    this->correct_responder = correct_responder;
}