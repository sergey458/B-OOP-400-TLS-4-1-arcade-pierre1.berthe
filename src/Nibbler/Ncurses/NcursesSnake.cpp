/*
** EPITECH PROJECT, 2023
** Ncurses Snake
** File description:
** Ncurses Snake
*/
#include "../snake.hpp"
#include "../map.hpp"
#include "NcursesSnake.hpp"

void NcursesDisplaySnake(Snake &snake, Map &map)
{
    initscr();

    // print to screen
    printw("Hello World");

    // refreshes the screen
    refresh();

    // pause the screen output
    getch();

    // deallocates memory and ends ncurses
    endwin();
}
