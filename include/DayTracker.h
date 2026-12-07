#ifndef DAYTRACKER_H
#define DAYTRACKER_H

class DayTracker {
private:
    int currentDay = 1;
    int scenariosCompletedToday = 0;

public:
    void recordCorrectAnswer();
    bool isDayComplete();
    void startNextDay();
    int getCurrentDay();
    void reset();
};

#endif
