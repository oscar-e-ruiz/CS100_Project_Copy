#include "DayTracker.h"

void DayTracker::recordCorrectAnswer() {
    scenariosCompletedToday++;
}

bool DayTracker::isDayComplete() {
    return scenariosCompletedToday >= 3;
}

void DayTracker::startNextDay() {
    currentDay++;
    scenariosCompletedToday = 0;
}

int DayTracker::getCurrentDay() {
    return currentDay;
}

void DayTracker::reset() {
    currentDay = 1;
    scenariosCompletedToday = 0;
}
