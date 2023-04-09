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

void NcursesPrintSnakeSnake(Snake &snake, Map &map)
{
    for (int i = 0; i < map.height; i++) {
        for (int j = map.width; j > 0; j--) {
            if (i == snake.posY && j == snake.posX) {
                mvprintw(i, j, "%s", "#");
            }
        }
    }
}

int NcursesDisplaySnake(Snake &snake, Map &map)
{
    int row = 0;
    int col = 0;
    std::string mesg = "Just a string";
    int end = 0;
    int key = 33;

    initscr();

    noecho();
    std::cout << "1" << std::endl;

    // print to screen
    //printw("Hello World");
    //getmaxyx(stdscr,row,col);
    //mvprintw(row/2,(col-strlen(mesg.c_str()))/2,"%s",mesg.c_str());
    //NcursesPrintSnakeMap(map);
    while(end != 1) {
        NcursesPrintSnakeMap(map);
        NcursesPrintSnakeSnake(snake, map);

        // pause the screen output
        key = getch();
        if (key == 27 || key == 122 || key == 115 || key == 113 || key == 100)
            end = 1;

        // refreshes the screen
        refresh();
        clear();
    }

    // deallocates memory and ends ncurses
    endwin();
    std::cout << "2" << std::endl;
    return key;
}

void NcursesSnakeEnd(void)
{
    // deallocates memory and ends ncurses
    //endwin();
}
