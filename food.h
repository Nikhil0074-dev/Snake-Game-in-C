#ifndef FOOD_H
#define FOOD_H

#include "snake.h"

// Food structure
typedef struct {
    int x;
    int y;
    int value;  // Points awarded when eaten
} Food;

// Function declarations
void generateFood(Food *food, Snake *snake, int boardWidth, int boardHeight);
int isFoodOnSnake(Food *food, Snake *snake);

#endif // FOOD_H
