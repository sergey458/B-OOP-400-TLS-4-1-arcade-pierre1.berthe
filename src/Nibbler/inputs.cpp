/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#include "inputs.hpp"
#include "snake.hpp"

#include "Ncurses/NcursesSnake.hpp"


int inputsLoop(Snake &snake, Map &map, std::string lib) {
    //std::cout << "start" << std::endl;
    while (1) {
        if (snake.posX == map.width || snake.posY == map.height) {
            //std::cout << "Game over" << std::endl;
            return 0;
        }
        if (checkInputs(snake, waitForInput(snake, map, lib), map) != 0)
        {
            return 0;
        }
    }
    //NcursesSnakeEnd();
}

int printInput(int input) {
    //std::cout << "You have pressed: " << input << std::endl;
    return 0;
}

int printInputs(std::string input) {
    //std::cout << "You have pressed: " << input << std::endl;
    return 0;
}

int waitForInput(Snake &snake, Map &map, std::string lib) {
    int input = -4242;

    if (lib.compare("Ncurses") == 0) {
        NcursesDisplaySnake(snake, map);
    } else {
        initscr();
        cbreak();
        input = getch();
        endwin();
    }
    //if (input != 122 && input != 100 && input != 115 
    //&& input != 113 && input != 27)
    //    input = -4242;
    return input;
}

std::string getInputs() {
    std::string input;

    //std::cout << "Input: ";
    std::cin >> input;
    return input;
}

int checkInputs(Snake &snake, int input, Map &map) {
    if (input == 122 || input == 115 || input == 113 || input == 100) {
        changeDirection(snake, input);
    } else if (input == 27) {
        //std::cout << "Exit" << std::endl;
        return 84;
    } else {
        //std::cout << "Unknown input" << std::endl;
    }
    //NcursesDisplaySnake(snake, map);
    return 0;
}