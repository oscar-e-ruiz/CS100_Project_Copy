#ifndef INPUTHANDLER_HPP
#define INPUTHANDLER_HPP

class InputHandler {
public:
    int readChoice(int numOptions, bool allowPause = false);
    bool isValidChoice(int input, int numOptions, bool allowPause = false);
};

#endif
