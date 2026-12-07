#include "frame.hpp"
#include <iostream>
#include <string>
#include <vector>

void Frame::draw(std::vector<std::string> lines) const
{
    int width = 0;
    for (const auto& line : lines)
    {
        if (line.length() > width)
        {
            width = line.length();
        }
    }

    // Draw top border
    std::cout << std::string(width + 4, '-') << '\n';
    // Draw lines with vertical borders
    for (const auto& line : lines)
    {
        std::cout << " " << line;
        std::cout << std::string(width - line.length(), ' ') << " \n";
    }

    // Draw bottom border
    std::cout << std::string(width + 4, '-') << '\n';
}