#include "util.h"



void print(const std::string& txt, int err = 0) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE); // Get handle to console

    switch (err) {
        case 0: // Success
            SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN); // Set text color to green
            std::cout << "[+] " << txt << std::endl;
            break;

        case 1: // Error
            SetConsoleTextAttribute(hConsole, FOREGROUND_RED); // Set text color to red
            std::cout << "[-] " << txt << std::endl;
            break;

        default: // Warning or unknown status
            SetConsoleTextAttribute(hConsole, FOREGROUND_YELLOW); // Set text color to yellow
            std::cout << "[?] " << txt << std::endl;
            break;
    }

    // Reset to default console color
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
}