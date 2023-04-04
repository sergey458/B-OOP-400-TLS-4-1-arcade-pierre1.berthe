/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** snake
*/

#include "snake.hpp"
#include "Ncurses/NcursesSnake.hpp"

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

void changeDirection(Snake &snake, int input, Map &map) {
    if (checkIfPossible(snake, input) == false) {
        std::cout << "Snake can't go there" << std::endl;
        return;
    }
    if (input == 122) {
        std::cout << "Snake up" << std::endl;
        snake.direction = 0;
        snake.posY += 1;
    } else if (input == 115) {
        std::cout << "Snake down" << std::endl;
        snake.direction = 2;
        snake.posY -= 1;
    } else if (input == 113) {
        std::cout << "Snake left" << std::endl;
        snake.direction = 3;
        snake.posX -= 1;
    } else if (input == 100) {
        std::cout << "Snake right" << std::endl;
        snake.direction = 1;
        snake.posX += 1;
    }
    std::cout << "Snake direction: " << snake.direction << std::endl;
    std::cout << "Snake position: " << snake.posX << " " << snake.posY << std::endl;
    NcursesDisplaySnake(snake, map);
}