#ifndef SNAKE_H
#define SNAKE_H

#define MAX_SNAKE_LENGTH 100

// Direction enumeration
typedef enum {
    UP,
    DOWN,
    LEFT,
    RIGHT
} Direction;

// Snake structure
typedef struct {
    int x;
    int y;
} Position;

// Snake body structure
typedef struct {
    Position body[MAX_SNAKE_LENGTH];
    int length;
    Direction direction;
    Direction nextDirection;
} Snake;

// Function declarations
void initSnake(Snake *snake, int startX, int startY);
void moveSnake(Snake *snake);
void changeDirection(Snake *snake, Direction newDirection);
int checkSelfCollision(Snake *snake);

#endif // SNAKE_H
