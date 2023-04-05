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

    noecho();

    // print to screen
    //printw("Hello World");
    //mvprintw(row/2,(col-strlen(mesg))/2,"%s",mesg);

    // pause the screen output
    getch();

    // refreshes the screen
    refresh();

    // deallocates memory and ends ncurses
    endwin();
}

void NcursesSnakeEnd(void)
{
    // deallocates memory and ends ncurses
    endwin();
}
