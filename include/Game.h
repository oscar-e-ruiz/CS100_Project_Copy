
#ifndef GAME_H
#define GAME_H

#include "ScenarioManager.h"
#include "DayTracker.h"
#include "Score.h"
#include "HighScoreStorage.h"
#include "inputHandler.hpp"
#include "gameMenu.hpp"
#include "gameBoard.hpp"
#include "GameOverReason.h"

class Game
{
private:
    int totalScenariosAnswered = 0;
    int gameOverChoice = 0;

    ScenarioManager scenarioManager;
    DayTracker dayTracker;
    Score score;
    HighScoreStorage highScoreStorage{"src/HighScore.txt"};
    InputHandler inputHandler;
    GameMenu gameMenu;
    GameBoard gameBoard;

    bool handlePause();
    bool playDay();
    bool playScenario();
    void endGame(GameOverReason reason);

public:
    void run();
};

#endif
