#include "dungeon.h"
#include <iostream>

int main(int argc, char** argv) {
    int width = 40;
    int height = 20;
    unsigned int seed = 1337;

    Dungeon d(width, height, seed);
    d.generate();
    d.print();

    return 0;
}
