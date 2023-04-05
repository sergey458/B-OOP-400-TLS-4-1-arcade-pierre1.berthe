/*
** EPITECH PROJECT, 2023
** Ncurses Snake
** File description:
** Ncurses Snake
*/
#include "../snake.hpp"
#include "../map.hpp"
#include "NcursesSnake.hpp"

#include <cstring>

void NcursesPrintSnakeMap(Map &map)
{
    for (int i = 0; i < map.height; i++) {
        for (int j = 0; j < map.width; j++) {
            if (i == 0 || i == map.height - 1) {
                mvprintw(i, j, "%s", "X");
            }
            if (j == 0 || j == map.width - 1) {
                mvprintw(i, j, "%s", "X");
            }
        }
    }
}

void NcursesDisplaySnake(Snake &snake, Map &map)
{
    int row = 0;
    int col = 0;
    std::string mesg = "Just a string";
    int key = -1;

    initscr();

    noecho();

    // print to screen
    //printw("Hello World");
    getmaxyx(stdscr,row,col);
    //mvprintw(row/2,(col-strlen(mesg.c_str()))/2,"%s",mesg.c_str());
    while(getch() != 27) {
        NcursesPrintSnakeMap(map);

        // pause the screen output
        key = getch();

        // refreshes the screen
        refresh();
    }

    // deallocates memory and ends ncurses
    endwin();
}

void NcursesSnakeEnd(void)
{
    // deallocates memory and ends ncurses
    endwin();
}
