#ifndef SCENARIO_H
#define SCENARIO_H

#include <string>
#include "ResponderType.h"


class Scenario {

    private: 
        std::string scenario;
        ResponderType correct_responder; 

    public: 
        Scenario(const std::string& scenario,  ResponderType correct_responder);
        const std::string& getDescription() const;
        ResponderType getCorrectResponder() const;
        bool isCorrect(ResponderType choice) const;

};

#endif