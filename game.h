#ifndef GAME_H
#define GAME_H

#include "snake.h"
#include "food.h"
#include "score.h"

// Difficulty levels
typedef enum {
    EASY,
    MEDIUM,
    HARD
} Difficulty;

// Game state structure
typedef struct {
    Snake snake;
    Food food;
    int score;
    int highScore;
    int boardWidth;
    int boardHeight;
    int gameOver;
    int paused;
    Difficulty difficulty;
    int speed;  // Milliseconds between moves
} Game;

// Function declarations
void initGame(Game *game, Difficulty difficulty);
void startGame(Game *game);
void pauseGame(Game *game);
void resumeGame(Game *game);
void updateGame(Game *game);
void renderGame(Game *game);
void handleInput(Game *game, char key);
int checkCollision(Game *game);
void endGame(Game *game);
void displayMenu();
void displayGameOver(Game *game);
Difficulty selectDifficulty();

#endif // GAME_H
