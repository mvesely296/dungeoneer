#pragma once
#include <vector>
#include "room.h"
#include "rng.h"

class Dungeon {
public:
    Dungeon(int width, int height, unsigned int seed);
    void generate();
    void print() const;

private:
    int width;
    int height;
    std::vector<Tile> grid;
    RNG rng;

    Tile& at(int x, int y);
    const Tile& at(int x, int y) const;
};