#include "dungeon.h"
#include <iostream>

Dungeon::Dungeon(int w, int h, unsigned int seed)
    : width(w), height(h), grid(w * h, Tile::Wall), rng(seed) {}

Tile& Dungeon::at(int x, int y) {
    return grid[y * width + x];
}

const Tile& Dungeon::at(int x, int y) const {
    return grid[y * width + x];
}

void Dungeon::generate() {
    // Very naive: carve a random walk of floors
    int x = width / 2;
    int y = height / 2;

    for (int i = 0; i < 200; i++) {
        at(x, y) = Tile::Floor;
        int dir = rng.range(0, 3);
        if (dir == 0 && x > 1) x--;
        else if (dir == 1 && x < width - 2) x++;
        else if (dir == 2 && y > 1) y--;
        else if (dir == 3 && y < height - 2) y++;
    }
}

void Dungeon::print() const {
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            switch (at(x, y)) {
                case Tile::Wall:  std::cout << '#'; break;
                case Tile::Floor: std::cout << '.'; break;
                case Tile::Door:  std::cout << '+'; break;
            }
        }
        std::cout << "\n";
    }
}
