#include "../include/Timer.h"
#include <algorithm>  

//setter
void Timer::start(int seconds) {
    timeLimit = seconds;
    startTime = std::chrono::steady_clock::now();
}

int Timer::secondsLeft() const {
    using namespace std::chrono;
    auto elapsed = duration_cast<seconds>(steady_clock::now() - startTime).count();
    return std::max(0, timeLimit - static_cast<int>(elapsed));
}

bool Timer::isExpired() const {
    return secondsLeft() == 0;
}