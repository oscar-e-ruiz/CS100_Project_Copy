#include "../include/Score.h"

void Score::addPoint() {
    currentScore++;
}

void Score::reset() {
    currentScore = 0;
}

int Score::getScore() const {
    return currentScore;
}
