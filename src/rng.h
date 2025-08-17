#pragma once
#include <random>

class RNG {
public:
    explicit RNG(unsigned int seed = 42);
    int range(int min, int max);   // inclusive
private:
    std::mt19937 gen;
};