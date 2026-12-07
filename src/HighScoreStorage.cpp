#include "../include/HighScoreStorage.h"
#include <fstream>

HighScoreStorage::HighScoreStorage(std::string filepath) {
    this->filepath = filepath;
}

int HighScoreStorage::load() const {
    std::ifstream file(filepath);
    if (!file.is_open()) {
        return 0;
    }

    int score = 0;
    if (!(file >> score)) {
        return 0;
    }
    return score;
}

void HighScoreStorage::save(int score) const {
    std::ofstream file(filepath);
    if (!file.is_open()) {
        return;
    }
    file << score;
}

bool HighScoreStorage::updateIfBetter(int score) const {
    int highScore = load();
    if (score > highScore) {
        save(score);
        return true;
    }
    return false;
}

const std::string& HighScoreStorage::getFilepath() const {
    return filepath;
}
