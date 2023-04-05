/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** main
*/

#include "inputs.hpp"

#include <iostream>

int main (int ac, char **av) {
    Snake snake;
    Map map;
    std::string arg = "";
    if (ac >= 2)
        arg = av[1];

    snake.direction = 1;
    snake.size = 4;
    snake.posX = 0;
    snake.posY = 0;
    map.width = 10;
    map.height = 10;
    if (arg.compare("n") == 0) {
        inputsLoop(snake, map, "Ncurses");
    } else {
        inputsLoop(snake, map, "");
    }
    return 0;
}