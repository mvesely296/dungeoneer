# include "room.h"

Room::Room(std::tuple<int, int> bottomLeft, std::tuple<int, int> topRight)
    : bottomLeft(bottomLeft), topRight(topRight) {}

bool Room::intersects(const Room& other) const {
    // https://stackoverflow.com/questions/306316/determine-if-two-rectangles-overlap-each-other
    return (
        std::get<0>(bottomLeft) < std::get<0>(other.topRight) &&
        std::get<1>(bottomLeft) < std::get<1>(other.topRight) &&
        std::get<0>(topRight) > std::get<0>(other.bottomLeft) &&
        std::get<1>(topRight) > std::get<1>(other.bottomLeft)
    );
}

bool Room::contains(int x, int y) const {
    return x >= std::get<0>(bottomLeft) && x <= std::get<0>(topRight) && y >= std::get<1>(bottomLeft) && y < std::get<1>(topRight);
}