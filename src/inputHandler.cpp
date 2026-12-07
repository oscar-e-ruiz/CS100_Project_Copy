#include "inputHandler.hpp"
#include <iostream>
#include <string>
#include <sstream>

bool InputHandler::isValidChoice(int input, int numOptions, bool allowPause) {
    return (input >= 1 && input <= numOptions)
        || (allowPause && input == 0);
}

int InputHandler::readChoice(int numOptions, bool allowPause) {
    std::string line;

    while (std::getline(std::cin, line)) {
        std::istringstream input(line);
        std::string token, extra;

        if (input >> token && !(input >> extra)) {
            if (allowPause && (token == "x" || token == "X")) {
                return 0;
            }

            std::istringstream number(token);
            int choice;
            char leftover;

            if (number >> choice && !(number >> leftover)
                && isValidChoice(choice, numOptions, allowPause)) {
                return choice;
            }
        }

        std::cout << "Invalid input. Enter a number between 1 and "
                  << numOptions;

        if (allowPause) {
            std::cout << " or 0 or x to pause";
        }

        std::cout << ": ";
    }

    return -1; // Input stream closed
}
