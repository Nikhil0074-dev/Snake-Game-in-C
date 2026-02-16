#ifndef SCORE_H
#define SCORE_H

// Function declarations
int loadHighScore();
void saveHighScore(int score);
void updateScore(int points);
int getCurrentScore();
void resetScore();
void displayScore(int score, int highScore);

#endif // SCORE_H
