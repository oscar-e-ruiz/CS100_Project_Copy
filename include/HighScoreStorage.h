#ifndef HIGHSCORESTORAGE_H
#define HIGHSCORESTORAGE_H

#include <string>

class HighScoreStorage {
private:
    std::string filepath;

public:
    HighScoreStorage(std::string filepath);
    int load() const;
    void save(int score) const;
    bool updateIfBetter(int score) const;
    const std::string& getFilepath() const;
};

#endif // HIGHSCORESTORAGE_H
