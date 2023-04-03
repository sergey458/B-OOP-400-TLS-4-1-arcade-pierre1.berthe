/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#include "inputs.hpp"

int inputsLoop() {
    while (1) {
        printInput(waitForInput());
        // printInputs(getInputs());
    }
}

int printInput(int input) {
    std::cout << "You have pressed: " << input << std::endl;
    return 0;
}

int printInputs(std::string input) {
    std::cout << "You have pressed: " << input << std::endl;
    return 0;
}

int waitForInput() {
    int input;

    initscr();
    cbreak();
    input = getch();
    endwin();
    return input;
}

std::string getInputs() {
    std::string input;

    std::cout << "Input: ";
    std::cin >> input;
    return input;
}