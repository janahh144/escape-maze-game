#include <iostream>
#include "room.h"

Room* rooms[20];
int room_count = 0;

void init_basic_rooms() {
    room_count = 2;

    rooms[0] = new Room{ 0, "Start Room", 0, false, nullptr, nullptr, 0 };
    rooms[1] = new Room{ 1, "Puzzle Room", 1, false, nullptr, nullptr, 1 };
}

void print_room(const Room* room) {
    std::cout << "Room " << room->id << ": " << room->name << "\n";
}

void free_rooms() {
    for (int i = 0; i < room_count; ++i) {
        delete rooms[i];
    }
}
