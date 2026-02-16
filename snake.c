#include "snake.h"
#include <stdio.h>
#include <stdlib.h>

void initSnake(Snake *snake, int startX, int startY) {
    snake->length = 1;
    snake->body[0].x = startX;
    snake->body[0].y = startY;
    snake->direction = RIGHT;
    snake->nextDirection = RIGHT;
}

void moveSnake(Snake *snake) {
    // Update direction
    snake->direction = snake->nextDirection;
    
    // Shift body positions
    for (int i = snake->length - 1; i > 0; i--) {
        snake->body[i].x = snake->body[i-1].x;
        snake->body[i].y = snake->body[i-1].y;
    }
    
    // Move head based on direction
    switch (snake->direction) {
        case UP:
            snake->body[0].y--;
            break;
        case DOWN:
            snake->body[0].y++;
            break;
        case LEFT:
            snake->body[0].x--;
            break;
        case RIGHT:
            snake->body[0].x++;
            break;
    }
}

void changeDirection(Snake *snake, Direction newDirection) {
    // Prevent 180-degree turns
    switch (snake->direction) {
        case UP:
            if (newDirection != DOWN) {
                snake->nextDirection = newDirection;
            }
            break;
        case DOWN:
            if (newDirection != UP) {
                snake->nextDirection = newDirection;
            }
            break;
        case LEFT:
            if (newDirection != RIGHT) {
                snake->nextDirection = newDirection;
            }
            break;
        case RIGHT:
            if (newDirection != LEFT) {
                snake->nextDirection = newDirection;
            }
            break;
    }
}

int checkSelfCollision(Snake *snake) {
    // Check if head collides with body
    for (int i = 1; i < snake->length; i++) {
        if (snake->body[0].x == snake->body[i].x && 
            snake->body[0].y == snake->body[i].y) {
            return 1;
        }
    }
    return 0;
}
