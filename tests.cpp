#define UNIT_TESTING
#include "main.cpp"
#include <gtest/gtest.h>

TEST(SumMinMaxIndicesTests, NormalCase) {
    vector<int> a = {5, 2, 9, 1, 7};
    EXPECT_EQ(sumMinMaxIndices(a), 3 + 2); // min=1 (3), max=9 (2)
}

TEST(SumMinMaxIndicesTests, SingleElement) {
    vector<int> a = {10};
    EXPECT_EQ(sumMinMaxIndices(a), 0);
}

TEST(SumMinMaxIndicesTests, EmptyArray) {
    vector<int> a = {};
    EXPECT_EQ(sumMinMaxIndices(a), 0);
}
