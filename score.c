#include "score.h"
#include <stdio.h>
#include <stdlib.h>

#define HIGHSCORE_FILE "snake-game/highscore.txt"

static int currentScore = 0;

int loadHighScore() {
    FILE *file = fopen(HIGHSCORE_FILE, "r");
    int highScore = 0;
    
    if (file != NULL) {
        fscanf(file, "%d", &highScore);
        fclose(file);
    }
    
    return highScore;
}

void saveHighScore(int score) {
    FILE *file = fopen(HIGHSCORE_FILE, "w");
    
    if (file != NULL) {
        fprintf(file, "%d", score);
        fclose(file);
    }
}

void updateScore(int points) {
    currentScore += points;
}

int getCurrentScore() {
    return currentScore;
}

void resetScore() {
    currentScore = 0;
}

void displayScore(int score, int highScore) {
    printf("\n");
    printf("=================================\n");
    printf("         SNAKE GAME\n");
    printf("=================================\n");
    printf(" Score: %d", score);
    printf("     High Score: %d\n", highScore);
    printf("=================================\n");
}
