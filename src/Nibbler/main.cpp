/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** main
*/

#include "inputs.hpp"

int main (int ac, char **av) {
    Snake snake;
    Map map;

    snake.direction = 1;
    snake.size = 4;
    snake.posX = 6;
    snake.posY = 3;
    map.width = 10;
    map.height = 10;
    inputsLoop(snake, map);
    return 0;
}