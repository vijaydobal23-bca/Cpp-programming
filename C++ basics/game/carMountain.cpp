#include <iostream>
#include <thread>
#include <chrono>
#include <vector>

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

void drawScene(int carPosition) {
    // Mountain ASCII Art
    std::vector<std::string> mountain = {
        "                           __",
        "                        __/  \\__",
        "                     __/        \\__",
        "                  __/              \\__",
        "               __/                    \\__",
        "            __/                          \\__",
        "         __/                                \\__",
