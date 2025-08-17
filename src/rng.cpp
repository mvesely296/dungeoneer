#include "rng.h"

RNG::RNG(unsigned int seed) : gen(seed) {}

int RNG::range(int min, int max) {
    std::uniform_int_distribution<int> dist(min, max);
    return dist(gen);
}