#include "game.h"
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <time.h>

int main() {
    int choice;
    Difficulty difficulty = MEDIUM;
    Game game;
    
    // Seed random number generator
    srand(time(NULL));
    
    while (1) {
        displayMenu();
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                // Start Game
                initGame(&game, difficulty);
                startGame(&game);
                break;
                
            case 2:
                // Select Difficulty
                difficulty = selectDifficulty();
                printf("\nDifficulty selected! Press any key to continue...");
                getch();
                break;
                
            case 3:
                // View High Score
                printf("\nHigh Score: %d\n", loadHighScore());
                printf("Press any key to continue...");
                getch();
                break;
                
            case 4:
                // Exit
                printf("\nThanks for playing Snake Game!\n");
                exit(0);
                
            default:
                printf("\nInvalid choice! Press any key to continue...");
                getch();
        }
    }
    
    return 0;
}
