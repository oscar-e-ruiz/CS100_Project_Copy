#ifndef GAME_MENU_HPP
#define GAME_MENU_HPP

#include <vector>
#include <string>

class GameMenu
{
    public:
       int showMainMenu(int highScore);
       int showCheckpoint(int day);
       int showPause();
       int showGameOver(int score, bool newHighScore);

};

#endif // GAME_MENU_HPP