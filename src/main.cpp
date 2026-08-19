#include <iostream>
#include <cstdlib>
#include "functions.hpp"

int main() {
    for (int i = 0; i < 10; i++) {
        std::cout << "Steins;Gate = 1\n";
        std::cout << "Steins;Gate 0 = 2\n";
        std::cout << "Steins;Gate My Darling's Embrace = 3\n";

        int game;
        do {
            std::cout << "\nWhich game do you need help with? ";
            std::cin >> game;
        } while (game < 1 || game > 3);

        if (game == 1) {
            std::cout << "\n";
            SG1Endings();
        } else if (game == 2) {
            std::cout << "\n";
            SG0Endings();
        } else if (game == 3) {
            std::cout << "\n";
            SGMDEndings();
        }

        char again;
        std::cout << "\n\nDo you want to look for other endings? (y/n) ";
        std::cin >> again;

        if (again == 'y') {
            system("cls");
        } else {
            std::cout << "\n-END-\n";
            break;
        }
    }

    // This stops the code from closing immediately after running
    int pause; std::cin >> pause;
    return 0;
}