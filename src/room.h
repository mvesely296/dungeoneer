#pragma once
#include <tuple>

enum class Tile {
    Wall,
    Floor,
    Door
};

class Room {
    private:
        std::tuple<int, int> bottomLeft;
        std::tuple<int, int> topRight;

    public:
        Room(std::tuple<int, int> bottomLeft, std::tuple<int, int> topRight);
        bool intersects(const Room& other) const;
        bool contains(int x, int y) const;
        bool touches(const Room& other) const;
        bool touches(int x, int y) const;
};
