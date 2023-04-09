# Nibbler Documentation

In this documentation you will find all the needed informations to understand the use of the programs.
Functions are detailed file by file.

<br/>
<br/>

## inputs.cpp

<br/>

### printMap
```
void printMap(Map &map, Snake &snake, Apple &apple)
```
This function is used to print the game map at each frame of the game.<br/>
The function is a void, it does not return anything.<br/>
The Standard output is used to print the Game.<br/>
Three arguments are needed :
```
Map &map, Snake &snake, Apple &apple
```
Those are, respectively, our map objet, our snake and finaly our apple object.<br/>
The result shout look like this :
```
...............
...............
...............
...............
.....SSS.......
.......S.......
.......S.......
...............
.......A.......
...............
...............
```
"." are empty spaces, "S" the snake and "A" the apple.

<br/>

### printSnakePos
```
void printSnakePos(Snake &snake)
```
printSnakePos is a debug function used to print the position of our snake.<br/>
This function only takes one parametre which is our snake object.<br/>
The result should looks like this:
```
9 12
```
The standard output is used to print the x and the y position of our snake.

<br/>

### printGameStatus
```
void printGameStatus(Snake snake, Map map, Apple apple)
```
Another debug function used to print all the game status such as the snake size, the apple positon ...<br/>
The standard output is still used.<br/>
This function needs three arguments :<br/>
```
Snake snake, Map map, Apple apple
```
This function is a representation of the game, less graphical than the printMap function.<br/>
If correctly used, the result should look like this :
```
Snake direction: 1
Snake position: 1 5
Snake size: 6
Apple position: 5 7
```
All values are example values.

<br/>

### inputsLoop
```
int inputsLoop(Snake &snake, Map &map)
```
This function is our main game loop.<br/>
In this function, all the functions used to create the game are called.<br/>
It takes only two arguments  :
```
Snake &snake, Map &map
```
The apple is created inside of the function.

<br/>

### waitForInput
```
int waitForInput(Snake &snake)
```
This function use ncurses in order to get user inputs.<br/>
It converts the used inputs in snake direction. <br/>
The inputs keys are zqsd and if an unknown key is pressed then the direction of the snake is not changed<br/>
Notice that is function returns an int.

<br/>

### checkInputs
```
int checkInputs(Snake &snake, int input)
```
This function is very similar to the waitInput function, same usage exept that this one also verify a given input.
