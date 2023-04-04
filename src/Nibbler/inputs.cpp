/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#include "inputs.hpp"
#include "snake.hpp"

int inputsLoop(Snake &snake, Map &map) {
    std::cout << "start" << std::endl;
    while (1) {
        if (snake.posX == map.width || snake.posY == map.height) {
            std::cout << "Game over" << std::endl;
            return 0;
        }
        checkInputs(snake, waitForInput(), map);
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

int checkInputs(Snake &snake, int input, Map &map) {
    if (input == 122 || input == 115 || input == 113 || input == 100) {
        changeDirection(snake, input, map);
    } else if (input == 27) {
        std::cout << "Exit" << std::endl;
    } else {
        std::cout << "Unknown input" << std::endl;
    }
    return 0;
}