/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-arcade-pierre1.berthe
** File description:
** snake
*/

#ifndef SNAKE_HPP_
#define SNAKE_HPP_

#include <iostream>

// snake class
class Snake {
    public:
        Snake();
        ~Snake();
        // direction : 0 = up, 1 = right, 2 = down, 3 = left
        int direction;
        int size;
        int posX;
        int posY;
        int *posXArray;
        int *posYArray;
    protected:
    private:
};

void changeDirection(Snake &snake, int input);
bool checkIfPossible(Snake &snake, int input);
void moveSnake(Snake &snake);

#endif /* !SNAKE_HPP_ */
