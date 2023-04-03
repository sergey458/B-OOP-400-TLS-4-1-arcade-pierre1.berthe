/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** main
*/

#include "inputs.hpp"

int main (int ac, char **av) {
    Snake snake;

    snake.direction = 1;
    snake.size = 4;
    snake.posX = 0;
    snake.posY = 0;
    inputsLoop(snake);
    return 0;
}