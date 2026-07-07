#include <iostream>
#include <chrono>
#include <thread>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

void clearScreen() {
#ifdef _WIN32
    system("cls");  // Windows
#else
    std::cout << "\033[2J\033[1;1H";  // ANSI escape codes for clearing screen
#endif
}

void drawCar(int position) {
    std::string red = "\033[31m";
    std::string green = "\033[32m";
    std::string yellow = "\033[33m";
    std::string blue = "\033[34m";
    std::string reset = "\033[0m";

    // Adjust position
    std::string spaces(position, ' ');

    // Car ASCII Art
    std::cout << spaces << red << "        ______" << reset << "\n";
    std::cout << spaces << red << "       /|_||_\\`.__" << reset << "\n";
    std::cout << spaces << green << "      (   _    _ _\\" << reset << "\n";
    std::cout << spaces << blue << "      =`-(_)--(_)-'" << reset << "\n";
}

int main() {
    int maxPosition = 50;  // Maximum position for the car to move

    for (int position = 0; position <= maxPosition; ++position) {
        clearScreen();      // Clear the screen
        drawCar(position);  // Draw the car at the new position
        // Delay for smooth animation
    }

    return 0;
}
