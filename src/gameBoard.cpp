#include <iostream>
#include <vector>
#include <string>


#include "gameBoard.hpp"
#include "frame.hpp"
#include "Scenario.h"
#include "inputHandler.hpp"
//#include "Timer.h"

void GameBoard::showBoard(Scenario scenario/*, Timer& timer*/)
{
    std::vector<std::string> lines;

    std::string header = "       Hello 911?       ";
    std::string description = scenario.getDescription();

    int innerWidth = (description.length() > header.length() ? description.length() : header.length()) + 8;

    int headerPadLeft = (innerWidth - header.length()) / 2;
    int headerPadRight = innerWidth - header.length() - headerPadLeft;
    int descriptionPadLeft = (innerWidth - description.length()) / 2;
    int descriptionPadRight = innerWidth - description.length() - descriptionPadLeft;

    std::string innerBorder(innerWidth + 2, '-');
    std::string innerEmpty = "|" + std::string(innerWidth, ' ') + "|";
    std::string innerHeader = "|" + std::string(headerPadLeft, ' ') + header + std::string(headerPadRight, ' ') + "|";
    std::string innerDescription = "|" + std::string(descriptionPadLeft, ' ') + description + std::string(descriptionPadRight, ' ') + "|";

    //int remaining = timer.secondsLeft();
    //std::string timerDisplay = "Time left: " + std::to_string(remaining) + "s";

    std::string boxTop = "   ----------------    ----------------    ----------------";
    std::string boxMid = "   |    Police    |    |  Firefighter |    |    Medic     |";
    std::string boxBot = "   ----------------    ----------------    ----------------";
    std::string boxNum = "          1                   2                   3        ";


    int maxWidth = boxTop.length();
    if (innerBorder.length() > maxWidth)
    {
        maxWidth = innerBorder.length();
    }
    maxWidth += 4;

    lines.push_back("Press 0 or X to pause");
    lines.push_back(" ");

    lines.push_back(std::string((maxWidth - innerBorder.length()) / 2, ' ') + innerBorder);
    lines.push_back(std::string((maxWidth - innerEmpty.length()) / 2, ' ') + innerEmpty);
    lines.push_back(std::string((maxWidth - innerHeader.length()) / 2, ' ') + innerHeader);
    lines.push_back(std::string((maxWidth - innerEmpty.length()) / 2, ' ') + innerEmpty);
    lines.push_back(std::string((maxWidth - innerDescription.length()) / 2, ' ') + innerDescription);
    lines.push_back(std::string((maxWidth - innerEmpty.length()) / 2, ' ') + innerEmpty);
    lines.push_back(std::string((maxWidth - innerBorder.length()) / 2, ' ') + innerBorder);

    lines.push_back(" ");
    lines.push_back(" ");
    lines.push_back(" ");

    lines.push_back(std::string((maxWidth - boxTop.length()) / 2, ' ') + boxTop);
    lines.push_back(std::string((maxWidth - boxMid.length()) / 2, ' ') + boxMid);
    lines.push_back(std::string((maxWidth - boxBot.length()) / 2, ' ') + boxBot);
    lines.push_back(std::string((maxWidth - boxNum.length()) / 2, ' ') + boxNum);

    Frame frame;
    frame.draw(lines);


}

void GameBoard::showInvalidInput()
{

}