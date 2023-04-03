/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#include "inputs.hpp"

int inputsLoop() {
    while (1) {
        checkInputs(waitForInput());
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

int checkInputs(int input) {
    if (input == 122) {
        std::cout << "Snake up" << std::endl;
    } else if (input == 115) {
        std::cout << "Snake down" << std::endl;
    } else if (input == 113) {
        std::cout << "Snake left" << std::endl;
    } else if (input == 100) {
        std::cout << "Snake right" << std::endl;
    } else if (input == 27) {
        std::cout << "Exit" << std::endl;
    } else {
        std::cout << "Unknown input" << std::endl;
    }
    return 0;
}