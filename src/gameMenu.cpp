#include "gameMenu.hpp"
#include "frame.hpp"
#include "inputHandler.hpp"

#include <iostream>
#include <string>
#include <vector>

int GameMenu::showMainMenu(int highScore)
{
    std::vector<std::string> lines = {
        " _____  _____  _____           _____ _______ ______ _____ ",
        "|  __ \\|_   _|/ ____|   /\\    / ____|__   __|  ____|  __ \\ ",
        "| |  | | | | | (___    /  \\  | (___    | |  | |__  | |__) | ",
        "| |  | | | |  \\___ \\  / /\\ \\  \\___ \\   | |  |  __| |  _  / ",
        "| |__| |_| |_ ____) |/ ____ \\ ____) |  | |  | |____| | \\ \\ ",
        "|_____/|_____|_____//_/    \\_\\_____/   |_|  |______|_|  \\_\\ ",
        " ",
        " _____  _____  _____ _____      _______ _____ _    _  ",
        "|  __ \\|_   _/ ____|   __ \\ /\\ |__   __/ ____| |  | | ",
        "| |  | | | | | (___ | |__) /  \\   | | | |    | |__| | ",
        "| |  | | | |  \\___ \\|  __ / /\\ \\  | | | |    |  __  | ",
        "| |__| |_| |_ ____) | |  / ____ \\ | | | |____| |  | | ",
        "|_____/|_____|_____/|_| /_/    \\_\\|_|  \\_____|_|  |_| ",
        " ",
    };

    int maxWidth = 0;
    for (const auto& line : lines)
    {
        for (const auto& line: lines)
        {
            if (line.length() > maxWidth)
            {
                maxWidth = line.length();
            }
        }
    }

    std::string scoreText = "High Score: " + std::to_string(highScore);
    std::string startText = "1. Start Game";
    std::string exitText = "2. Exit";

    lines.push_back(std::string((maxWidth - scoreText.length()) / 2, ' ') + scoreText);
    lines.push_back(" ");
    lines.push_back(std::string((maxWidth - startText.length()) / 2, ' ') + startText);
    lines.push_back(std::string((maxWidth - exitText.length()) / 2, ' ') + exitText);

    Frame frame;
    frame.draw(lines);

    InputHandler input;
    return input.readChoice(2);

}

int GameMenu::showCheckpoint(int day)
{
    std::vector<std::string> lines =
    {
        "  ____ ___  _   _  ____ ____     _    _____ ____ ",
        " / ___/ _ \\| \\ | |/ ___|  _ \\   / \\  |_   _/ ___|",
        "| |  | | | |  \\| | |  _| |_) | / _ \\   | | \\___ \\",
        "| |__| |_| | |\\  | |_| |  _ < / ___ \\  | |  ___) |",
        " \\____\\___/|_| \\_|\\____/_| \\_/_/   \\_\\ |_| |____/ ",
        " ",
    };

    int maxWidth = 0;
    for (const auto& line : lines)
    {
        if (line.length() > maxWidth)
        {
            maxWidth = line.length();
        }
    }

    std::string checkpointText = "You've made it through the day!";
    std::string continueText = "Continue?";
    std::string boxTop = "---------------     ---------------";
    std::string boxMid = "|     Yes     |     |     No      |";
    std::string boxBot = "---------------     ---------------";
    std::string boxNum = "       1                   2       ";

    int buttonWidth = boxTop.length();
    if (buttonWidth > maxWidth)
    {
        maxWidth = buttonWidth;
    }

    lines.push_back(std::string((maxWidth - checkpointText.length()) / 2, ' ') + checkpointText);

    lines.push_back(" ");
    lines.push_back(" ");

    lines.push_back(std::string((maxWidth - continueText.length()) / 2, ' ') + continueText);

    lines.push_back(" ");

    lines.push_back(std::string((maxWidth - boxTop.length()) / 2, ' ') + boxTop);
    lines.push_back(std::string((maxWidth - boxMid.length()) / 2, ' ') + boxMid);
    lines.push_back(std::string((maxWidth - boxBot.length()) / 2, ' ') + boxBot);
    lines.push_back(std::string((maxWidth - boxNum.length()) / 2, ' ') + boxNum);

    Frame frame;
    frame.draw(lines);

    InputHandler input;
    return input.readChoice(2);
}

int GameMenu::showPause()
{
    std::vector<std::string> lines =
    {
        " ____   _    _   _  _____ _____",
        "|  _ \\ / \\  | | | |/ ____|  ___|",
        "| |_) / _ \\ | | | | (___ | |__  ",
        "|  __/ ___ \\| | | |\\___ \\|  __| ",
        "| | / /   \\ \\ |_| |____) | |___ ",
        "|_|/_/     \\_\\___/|_____/|_____|",
        " ",
    };


    int maxWidth = 0;
    for (const auto& line : lines)
    {
        if (line.length() > maxWidth)
        {
            maxWidth = line.length();
        }
    }

    std::string returnText = "Return to Main Menu?";
    std::string boxTop = "---------------     ---------------";
    std::string boxMid = "|     Yes     |     |     No      |";
    std::string boxBot = "---------------     ---------------";
    std::string boxNum = "       1                   2       ";

    int buttonWidth = boxTop.length();
    if (buttonWidth > maxWidth)
    {
        maxWidth = buttonWidth;
    }

    lines.push_back(std::string((maxWidth - returnText.length()) / 2, ' ') + returnText);

    lines.push_back(" ");
    lines.push_back(" ");


    lines.push_back(std::string((maxWidth - boxTop.length()) / 2, ' ') + boxTop);
    lines.push_back(std::string((maxWidth - boxMid.length()) / 2, ' ') + boxMid);
    lines.push_back(std::string((maxWidth - boxBot.length()) / 2, ' ') + boxBot);
    lines.push_back(std::string((maxWidth - boxNum.length()) / 2, ' ') + boxNum);

    Frame frame;
    frame.draw(lines);

    InputHandler input;
    return input.readChoice(2);
}

int GameMenu::showGameOver(int score, bool newHighScore)
{
     std::vector<std::string> lines =
    {
        "  ____    _    _  _ ____     _____     _______ ____  ",
        " / ___|  / \\  | \\/ | ___|   / _ \\ \\   / / ____|  _ \\ ",
        "| |  _  / _ \\ | |\\/|  _|   | | | \\ \\ / /|  _| | |_) |",
        "| |_| |/ ___ \\| |  |  |_   | |_| |\\ V / | |___|  _ < ",
        " \\____/_/   \\_\\_|  |____|   \\___/  \\_/  |_____|_| \\_\\",
        " ",
    };

    int maxWidth = 0;
    for (const auto& line : lines)
    {
        if (line.length() > maxWidth)
        {
            maxWidth = line.length();
        }
    }

    std::string playAgainText = "Play Again?";
    std::string boxTop = "---------------     ---------------";
    std::string boxMid = "|     Yes     |     |     No      |";
    std::string boxBot = "---------------     ---------------";
    std::string boxNum = "       1                   2       ";

    int buttonWidth = boxTop.length();
    if (buttonWidth > maxWidth)
    {
        maxWidth = buttonWidth;
    }

    std::string scoreText = "Final Score: " + std::to_string(score);
    lines.push_back(std::string((maxWidth - scoreText.length()) / 2, ' ') + scoreText);
    if (newHighScore)
    {
        std::string highScoreText = "New High Score: " + std::to_string(score) + "!";
        lines.push_back(std::string((maxWidth - highScoreText.length()) / 2, ' ') + highScoreText);
    }

    lines.push_back(std::string((maxWidth - playAgainText.length()) / 2, ' ') + playAgainText);

    lines.push_back(" ");
    lines.push_back(" ");


    lines.push_back(std::string((maxWidth - boxTop.length()) / 2, ' ') + boxTop);
    lines.push_back(std::string((maxWidth - boxMid.length()) / 2, ' ') + boxMid);
    lines.push_back(std::string((maxWidth - boxBot.length()) / 2, ' ') + boxBot);
    lines.push_back(std::string((maxWidth - boxNum.length()) / 2, ' ') + boxNum);

    Frame frame;
    frame.draw(lines);

    InputHandler input;
    return input.readChoice(2);
}
