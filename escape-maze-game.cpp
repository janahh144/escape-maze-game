#include <iostream>
#include <limits>
#include "room.h"

int main() {
    init_basic_rooms();

    Room* current = rooms[0];

    while (current != nullptr) {
        print_room(current);

        if (!current->next1 && !current->next2) {
            std::cout << "You reached the end!\n";
            break;
        }

        std::cout << "Choose next room:\n";
        if (current->next1) std::cout << "  1) " << current->next1->name << "\n";
        if (current->next2) std::cout << "  2) " << current->next2->name << "\n";

        int choice;
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice == 1 && current->next1)      current = current->next1;
        else if (choice == 2 && current->next2) current = current->next2;
        else std::cout << "Invalid choice.\n";
    }

    free_rooms();
    return 0;
}
