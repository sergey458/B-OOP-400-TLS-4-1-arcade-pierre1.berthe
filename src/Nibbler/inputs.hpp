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
#include <chrono>
#include "snake.hpp"
#include "map.hpp"
#include "apple.hpp"

int inputsLoop(Snake &snake, Map &map);
std::string getInputs();
int printInput(int input);
int printInputs(std::string input);
int waitForInput(Snake &snake);
int checkInputs(Snake &snake, int input);

#endif /* !INPUTS_HPP_ */
