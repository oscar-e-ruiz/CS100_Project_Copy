#ifndef SCORE_H
#define SCORE_H

class Score {
private:
    int currentScore = 0;

public:
    void addPoint();
    void reset();
    int getScore() const;
};

#endif // SCORE_H
