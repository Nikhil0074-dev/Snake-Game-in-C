#include "food.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void generateFood(Food *food, Snake *snake, int boardWidth, int boardHeight) {
    bool validPosition = false;
    
    while (!validPosition) {
        // Generate random position within board boundaries
        // Leave 1 cell margin from walls
        food->x = (rand() % (boardWidth - 2)) + 1;
        food->y = (rand() % (boardHeight - 2)) + 1;
        
        // Check if food spawns on snake body
        if (!isFoodOnSnake(food, snake)) {
            validPosition = true;
        }
    }
    
    // Set food value (can be customized per food type)
    food->value = 10;
}

int isFoodOnSnake(Food *food, Snake *snake) {
    for (int i = 0; i < snake->length; i++) {
        if (food->x == snake->body[i].x && food->y == snake->body[i].y) {
            return 1;
        }
    }
    return 0;
}
