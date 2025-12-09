#include <iostream>
#include "room.h"


int main() {
    init_basic_rooms();

    std::cout << "=== Rooms ===\n";
    for (int i = 0; i < room_count; ++i) {
        print_room(rooms[i]);
    }

    free_rooms();
    return 0;
}
