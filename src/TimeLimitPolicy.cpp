#include "../include/TimeLimitPolicy.h"

int TimeLimitPolicy::getTimeLimit(int day) const {
    if (day == 1) {
        return 10;
    }
    if (day == 2) {
        return 7;
    }
    return 5;
}
