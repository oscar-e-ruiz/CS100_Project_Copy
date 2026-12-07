#ifndef GAME_BOARD_HPP
#define GAME_BOARD_HPP

#include <vector>
#include <string>

#include "frame.hpp"
#include "Scenario.h"
#include "Timer.h"

class GameBoard
{
    public:
        void showBoard(Scenario scenario/*, Timer& timer*/);
        void showInvalidInput();

};

#endif //GAME_BOARD_HPP