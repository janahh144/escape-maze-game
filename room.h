#ifndef ROOM_H
#define ROOM_H

#include <string>

struct Room {
    int id;
    std::string name;
    int difficulty;   // 0 = EASY, 1 = HARD
    bool is_trap;
    Room* next1;
    Room* next2;
    int clue_id;
};

extern Room* rooms[20];
extern int room_count;

void init_basic_rooms();
void print_room(const Room* room);
void free_rooms();

#endif

