#include "game.h"
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

void initGame(Game *game, Difficulty difficulty) {
    game->boardWidth = 40;
    game->boardHeight = 20;
    game->score = 0;
    game->highScore = loadHighScore();
    game->gameOver = 0;
    game->paused = 0;
    game->difficulty = difficulty;
    
    // Set speed based on difficulty
    switch (difficulty) {
        case EASY:
            game->speed = 150;
            break;
        case MEDIUM:
            game->speed = 100;
            break;
        case HARD:
            game->speed = 50;
            break;
    }
    
    // Initialize snake at center
    initSnake(&game->snake, game->boardWidth / 2, game->boardHeight / 2);
    
    // Generate first food
    generateFood(&game->food, &game->snake, game->boardWidth, game->boardHeight);
}

void startGame(Game *game) {
    while (!game->gameOver) {
        // Handle input
        if (kbhit()) {
            handleInput(game, getch());
        }
        
        // Update game state
        if (!game->paused) {
            updateGame(game);
        }
        
        // Render game
        renderGame(game);
        
        // Sleep for speed control
        Sleep(game->speed);
    }
    
    endGame(game);
}

void updateGame(Game *game) {
    // Move snake
    moveSnake(&game->snake);
    
    // Check if snake ate food
    if (game->snake.body[0].x == game->food.x && 
        game->snake.body[0].y == game->food.y) {
        // Increase score
        game->score += game->food.value;
        updateScore(game->food.value);
        
        // Grow snake
        game->snake.length++;
        
        // Generate new food
        generateFood(&game->food, &game->snake, game->boardWidth, game->boardHeight);
    }
    
    // Check collisions
    if (checkCollision(game)) {
        game->gameOver = 1;
    }
}

int checkCollision(Game *game) {
    int headX = game->snake.body[0].x;
    int headY = game->snake.body[0].y;
    
    // Wall collision
    if (headX <= 0 || headX >= game->boardWidth - 1 || 
        headY <= 0 || headY >= game->boardHeight - 1) {
        return 1;
    }
    
    // Self collision
    if (checkSelfCollision(&game->snake)) {
        return 1;
    }
    
    return 0;
}

void renderGame(Game *game) {
    // Clear screen (Windows-specific)
    system("cls");
    
    // Display score
    displayScore(game->score, game->highScore);
    
    // Draw game board
    for (int y = 0; y < game->boardHeight; y++) {
        for (int x = 0; x < game->boardWidth; x++) {
            // Wall
            if (x == 0 || x == game->boardWidth - 1 || y == 0 || y == game->boardHeight - 1) {
                printf("#");
            }
            // Food
            else if (x == game->food.x && y == game->food.y) {
                printf("F");
            }
            // Snake head
            else if (x == game->snake.body[0].x && y == game->snake.body[0].y) {
                printf("O");
            }
            // Snake body
            else {
                int isBody = 0;
                for (int i = 1; i < game->snake.length; i++) {
                    if (x == game->snake.body[i].x && y == game->snake.body[i].y) {
                        printf("o");
                        isBody = 1;
                        break;
                    }
                }
                if (!isBody) {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    
    // Display controls
    printf("\nControls: W/Up - Up, S/Down - Down, A/Left - Left, D/Right - Right");
    printf("\n         P - Pause, Q - Quit\n");
    
    if (game->paused) {
        printf("\n*** PAUSED ***\n");
    }
}

void handleInput(Game *game, char key) {
    switch (key) {
        case 'w':
        case 'W':
            changeDirection(&game->snake, UP);
            break;
        case 's':
        case 'S':
            changeDirection(&game->snake, DOWN);
            break;
        case 'a':
        case 'A':
            changeDirection(&game->snake, LEFT);
            break;
        case 'd':
        case 'D':
            changeDirection(&game->snake, RIGHT);
            break;
        case 'p':
        case 'P':
            game->paused = !game->paused;
            break;
        case 'q':
        case 'Q':
            game->gameOver = 1;
            break;
    }
}

void endGame(Game *game) {
    // Check and save high score
    if (game->score > game->highScore) {
        game->highScore = game->score;
        saveHighScore(game->highScore);
    }
    
    displayGameOver(game);
}

void displayMenu() {
    printf("=================================\n");
    printf("         SNAKE GAME\n");
    printf("=================================\n");
    printf("     1. Start Game\n");
    printf("     2. Select Difficulty\n");
    printf("     3. View High Score\n");
    printf("     4. Exit\n");
    printf("=================================\n");
    printf("Enter your choice: ");
}

void displayGameOver(Game *game) {
    system("cls");
    printf("=================================\n");
    printf("        GAME OVER\n");
    printf("=================================\n");
    printf("     Final Score: %d\n", game->score);
    printf("     High Score: %d\n", game->highScore);
    printf("=================================\n");
    printf("\nPress any key to continue...\n");
    getch();
}

Difficulty selectDifficulty() {
    int choice;
    printf("\nSelect Difficulty:\n");
    printf("1. Easy (Slow)\n");
    printf("2. Medium (Normal)\n");
    printf("3. Hard (Fast)\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            return EASY;
        case 2:
            return MEDIUM;
        case 3:
            return HARD;
        default:
            return MEDIUM;
    }
}

void pauseGame(Game *game) {
    game->paused = 1;
}

void resumeGame(Game *game) {
    game->paused = 0;
}
