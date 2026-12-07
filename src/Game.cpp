#include "Game.h"
#include <stdexcept>

bool Game::playScenario()
{
    Scenario scenario = scenarioManager.getRandomScenario();

    int choice;

    do
    {
        // User Story 2.1: Display responder options.
        gameBoard.showBoard(scenario);

        // User Story 2.2: Select responder by number.
        choice = inputHandler.readChoice(3, true);

        if (choice == -1)
        {
            return false;
        }

        if (choice == 0 && handlePause())
        {
            return false;
        }

    } while (choice == 0);

    ResponderType selected;

    switch (choice)
    {
    case 1:
        selected = ResponderType::POLICE;
        break;
    case 2:
        selected = ResponderType::FIREFIGHTERS;
        break;
    case 3:
        selected = ResponderType::MEDICAL;
        break;
    default:
        throw std::logic_error("Invalid responder choice");
    }

    totalScenariosAnswered++;

    if (!scenario.isCorrect(selected))
    {
        endGame(GameOverReason::WRONG_ANSWER);
        return false;
    }

    score.addPoint();
    dayTracker.recordCorrectAnswer();

    return true;
}

bool Game::playDay()
{
    while (!dayTracker.isDayComplete())
    {
        if (!playScenario())
        {
            return false;
        }
    }

    return true;
}

bool Game::handlePause()
{
    // Return true if the player leaves gameplay.
    return gameMenu.showPause() != 2;
}

void Game::run()
{
    while (true)
    {
        if (gameOverChoice != 1)
        {
            if (gameMenu.showMainMenu(highScoreStorage.load()) != 1)
            {
                return;
            }
        }

        gameOverChoice = 0;
        totalScenariosAnswered = 0;
        score.reset();
        dayTracker.reset();

        while (playDay())
        {
            if (gameMenu.showCheckpoint(dayTracker.getCurrentDay()) != 1)
            {
                break;
            }

            dayTracker.startNextDay();
        }

        if (gameOverChoice == 0)
        {
            highScoreStorage.updateIfBetter(score.getScore());
        }

        if (gameOverChoice == 2 || gameOverChoice == -1)
        {
            return;
        }
    }
}

void Game::endGame(GameOverReason reason)
{
    bool newHighScore = highScoreStorage.updateIfBetter(score.getScore());

    gameOverChoice = gameMenu.showGameOver(score.getScore(), newHighScore);
}
