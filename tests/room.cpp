#include <catch2/catch_test_macros.hpp>
#include "../src/room.h"


TEST_CASE("Room overlap", "[room]") {
    Room room1(std::make_tuple(0, 0), std::make_tuple(10, 10));
    Room room2(std::make_tuple(5, 5), std::make_tuple(12, 12));
    REQUIRE(room1.intersects(room2) == true);
}
