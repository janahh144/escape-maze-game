#ifndef ROOM_H
#define ROOM_H

#include <string>

// عدد أقصى للغرف (Maggy و Toqa يقدروا يستخدموه)
const int MAX_ROOMS = 20;

// تعريف الغرفة / النود (جزء Jana)
struct Room {
    int id;                 // رقم الغرفة
    std::string name;       // اسم الغرفة
    int difficulty;         // 0 = EASY, 1 = HARD
    bool is_trap;           // true = Trap Room
    Room* next1;            // المخرج الأول
    Room* next2;            // المخرج الثاني
    int clue_id;            // رقم الـ clue (هيستخدمه تيم الـ Clue System)
};

// مصفوفة الغرف اللي باقي التيم هيستخدمها
extern Room* rooms[MAX_ROOMS];
extern int room_count;

// الدوال اللي Jana مسؤولة عنها
void init_basic_rooms();            // يبني الـ maze الأساسي + يحدد التراب
void print_room(const Room* room);  // يطبع معلومات الغرفة (للاختبار / الديبج)
void free_rooms();                  // ينضف الـ memory بعد انتهاء اللعبة

#endif
