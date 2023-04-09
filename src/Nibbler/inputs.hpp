/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** inputs
*/

#ifndef INPUTS_HPP_
#define INPUTS_HPP_

#include <iostream>
#include <ncurses.h>
#include <string>

#include "snake.hpp"
#include "map.hpp"

int inputsLoop(Snake &snake, Map &map, std::string lib);
std::string getInputs();
int printInput(int input);
int printInputs(std::string input);
int waitForInput(Snake &snake, Map &map, std::string lib);
int checkInputs(Snake &snake, int input, Map &map, std::string lib);

#endif /* !INPUTS_HPP_ */
