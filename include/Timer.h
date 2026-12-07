#ifndef TIMER_H
#define TIMER_H

#include <chrono>

class Timer {
private:
    int timeLimit = 0;
    std::chrono::steady_clock::time_point startTime;

public:
    void start(int seconds);
    int secondsLeft() const;
    bool isExpired() const;
};

#endif