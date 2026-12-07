#include "gtest/gtest.h"
#include "../include/HighScoreStorage.h"
#include <cstdio>
#include <string>

namespace {
const std::string kTestFile = "tests/HighScoreStorageTests.txt";

void removeTestFile() {
    std::remove(kTestFile.c_str());
}
}

TEST(HighScoreStorageTest, cstrExpectedInput) {
    HighScoreStorage H(kTestFile);
    EXPECT_EQ(H.getFilepath(), kTestFile);
}

TEST(HighScoreStorageTest, loadMissingFileReturnsZero) {
    removeTestFile();
    HighScoreStorage H(kTestFile);
    EXPECT_EQ(H.load(), 0);
}

TEST(HighScoreStorageTest, saveThenLoadPersistsScore) {
    removeTestFile();
    {
        HighScoreStorage writer(kTestFile);
        writer.save(42);
    }
    HighScoreStorage reader(kTestFile);
    EXPECT_EQ(reader.load(), 42);
    removeTestFile();
}

TEST(HighScoreStorageTest, updateIfBetterSavesWhenHigher) {
    removeTestFile();
    HighScoreStorage H(kTestFile);

    EXPECT_TRUE(H.updateIfBetter(10));
    EXPECT_EQ(H.load(), 10);

    EXPECT_TRUE(H.updateIfBetter(11));
    EXPECT_EQ(H.load(), 11);
    removeTestFile();
}

TEST(HighScoreStorageTest, updateIfBetterIgnoresEqualScore) {
    removeTestFile();
    HighScoreStorage H(kTestFile);
    H.save(10);

    EXPECT_FALSE(H.updateIfBetter(10));
    EXPECT_EQ(H.load(), 10);
    removeTestFile();
}

TEST(HighScoreStorageTest, updateIfBetterIgnoresLowerScore) {
    removeTestFile();
    HighScoreStorage H(kTestFile);
    H.save(10);

    EXPECT_FALSE(H.updateIfBetter(9));
    EXPECT_EQ(H.load(), 10);
    removeTestFile();
}
