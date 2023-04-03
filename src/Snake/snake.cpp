/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** snake
*/

#include "snake.hpp"

Snake::Snake()
{
    Snake::direction = 1;
}

Snake::~Snake()
{
}

void changeDirection(Snake snake, int input) {
    if (input == 122) {
        std::cout << "Snake up" << std::endl;
        snake.direction = 0;
    } else if (input == 115) {
        std::cout << "Snake down" << std::endl;
        snake.direction = 2;
    } else if (input == 113) {
        std::cout << "Snake left" << std::endl;
        snake.direction = 3;
    } else if (input == 100) {
        std::cout << "Snake right" << std::endl;
        snake.direction = 1;
    }
    std::cout << "Snake direction: " << snake.direction << std::endl;

}