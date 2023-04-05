/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#include "inputs.hpp"
#include "snake.hpp"
#include <unistd.h>
#include <ctime>

// map is . and snake is S and apple is A
void printMap(Map &map, Snake &snake, Apple &apple) {
    std::cout << "---------------------" << std::endl;
    for (int i = 0; i < map.height; i++) {
        for (int j = 0; j < map.width; j++) {
            if (i == snake.posY && j == snake.posX)
                std::cout << "S";
            else if (i == apple.posY && j == apple.posX)
                std::cout << "A";
            else if (i == snake.posYArray[0] && j == snake.posXArray[0])
                std::cout << "s";
            else if (i == snake.posYArray[1] && j == snake.posXArray[1])
                std::cout << "s";
            else if (i == snake.posYArray[2] && j == snake.posXArray[2])
                std::cout << "s";
            else if (i == snake.posYArray[3] && j == snake.posXArray[3])
                std::cout << "s";
            else
                std::cout << ".";
        }
        std::cout << std::endl;
    }
}

void printSnakePos(Snake &snake) {
    for (int i = 0; i < snake.size; i++) {
        std::cout << snake.posXArray[i] << " " << snake.posYArray[i] << std::endl;
    }
}

void printGameStatus(Snake snake, Map map, Apple apple) {
    std::cout << "---------------------" << std::endl;
    std::cout << "Snake direction: " << snake.direction << std::endl;
    std::cout << "Snake position: " << snake.posX << " " << snake.posY << std::endl;
    std::cout << "Snake size: " << snake.size << std::endl;
    std::cout << "Apple position: " << apple.posX << " " << apple.posY << std::endl;
}

int inputsLoop(Snake &snake, Map &map) {
    Apple apple;

    apple.posX = 5;
    apple.posY = 5;
    snake.posXArray = new int[snake.size];
    snake.posYArray = new int[snake.size];
    for (int i = 0; i < snake.size; i++) {
        snake.posXArray[i] = snake.posX - i;
        snake.posYArray[i] = snake.posY;
    }

    while (1) {
        // printGameStatus(snake, map, apple);
        printMap(map, snake, apple);
        if (snake.posX == apple.posX && snake.posY == apple.posY) {
            snake.size += 1;
            apple.posX = rand() % map.width;
            apple.posY = rand() % map.height;
        }
        if (snake.posX == map.width || snake.posY == map.height) {
            std::cout << "Game over" << std::endl;
            return 0;
        }
        checkInputs(snake, waitForInput(snake));
        moveSnake(snake);
        sleep(1);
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

int waitForInput(Snake &snake) {
    int input;

    initscr();
    cbreak();
    halfdelay(1);
    input = getch();
    if (input == ERR)
        if (snake.direction == 0)
            input = 122;
        else if (snake.direction == 1)
            input = 100;
        else if (snake.direction == 2)
            input = 115;
        else if (snake.direction == 3)
            input = 113;
        else
            input = 0;
    endwin();
    return input;
}

std::string getInputs() {
    std::string input;

    std::cout << "Input: ";
    std::cin >> input;
    return input;
}

int checkInputs(Snake &snake, int input) {
    if (input == 122 || input == 115 || input == 113 || input == 100) {
        changeDirection(snake, input);
    } else if (input == 27) {
        std::cout << "Exit" << std::endl;
    } else {
        std::cout << "Unknown input" << std::endl;
    }
    return 0;
}