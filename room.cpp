#include <iostream>
#include "room.h"

Room* rooms[MAX_ROOMS];
int room_count = 0;


void init_basic_rooms() {
   
    room_count = 4;

    //building rooms
    rooms[0] = new Room{ 0, "Start",      0, false, nullptr, nullptr, 0 }; // EASY
    rooms[1] = new Room{ 1, "Easy Room",  0, false, nullptr, nullptr, 1 }; // EASY
    rooms[2] = new Room{ 2, "Trap Room",  1, true,  nullptr, nullptr, 2 }; // HARD + Trap
    rooms[3] = new Room{ 3, "Exit",       1, false, nullptr, nullptr, 3 }; // HARD

    // الربط (linked graph / maze)
    // Start:
    //   1) Easy Room
    //   2) Trap Room
    rooms[0]->next1 = rooms[1];
    rooms[0]->next2 = rooms[2];

    // Easy Room → Exit مباشرة
    rooms[1]->next1 = rooms[3];
    rooms[1]->next2 = nullptr;

    // Trap Room → يرجّع اللاعب للـ Easy Room
    rooms[2]->next1 = rooms[1];
    rooms[2]->next2 = nullptr;

    // Exit 
    rooms[3]->next1 = nullptr;
    rooms[3]->next2 = nullptr;
}


void print_room(const Room* room) {
    std::cout << "Room " << room->id << " - " << room->name << "\n";
    std::cout << "  Difficulty: " << (room->difficulty == 0 ? "EASY" : "HARD") << "\n";
    std::cout << "  Trap: " << (room->is_trap ? "YES" : "NO") << "\n";
    std::cout << "  Clue ID: " << room->clue_id << "\n";
    std::cout << "  Next1: " << (room->next1 ? room->next1->id : -1) << "\n";
    std::cout << "  Next2: " << (room->next2 ? room->next2->id : -1) << "\n\n";
}


void free_rooms() {
    for (int i = 0; i < room_count; ++i) {
        delete rooms[i];
        rooms[i] = nullptr;
    }
    room_count = 0;
}
