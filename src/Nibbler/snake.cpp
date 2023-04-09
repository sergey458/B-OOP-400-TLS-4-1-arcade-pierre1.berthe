/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** snake
*/

#include "snake.hpp"

Snake::Snake()
{
}

Snake::~Snake()
{
}

bool checkIfPossible(Snake &snake, int input) {
    if (input == 122 && snake.direction != 2) {
        return true;
    } else if (input == 115 && snake.direction != 0) {
        return true;
    } else if (input == 113 && snake.direction != 1) {
        return true;
    } else if (input == 100 && snake.direction != 3) {
        return true;
    }
    return false;
}

void changeDirection(Snake &snake, int input) {
    if (checkIfPossible(snake, input) == false) {
        std::cout << "Snake can't go there" << std::endl;
        return;
    }
    if (input == 122) {
        snake.direction = 0;
        snake.posY -= 1;
    } else if (input == 115) {
        snake.direction = 2;
        snake.posY += 1;
    } else if (input == 113) {
        snake.direction = 3;
        snake.posX -= 1;
    } else if (input == 100) {
        snake.direction = 1;
        snake.posX += 1;
    }
}

void moveSnake(Snake &snake) {
    for (int i = snake.size - 1; i > 0; i--) {
        snake.posXArray[i] = snake.posXArray[i - 1];
        snake.posYArray[i] = snake.posYArray[i - 1];
    }
    snake.posXArray[0] = snake.posX;
    snake.posYArray[0] = snake.posY;
}