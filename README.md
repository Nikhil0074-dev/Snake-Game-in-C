# Snake Game in C

A classic arcade-style Snake Game developed using the C programming language.

## 📌 Project Overview

In this game, the player controls a snake that moves around a grid-based board. The objective is to eat food items that appear randomly on the screen. Each time the snake eats food, it grows longer, and the player's score increases.

The game becomes progressively challenging as the snake grows in length. The player must carefully control the snake to avoid colliding with the walls or the snake's own body.

## 🎮 Features

- Real-time snake movement using keyboard controls
- Random food generation
- Snake grows when eating food
- Collision detection (walls and self)
- Score tracking and display
- High score saved to file
- Multiple difficulty levels
- Game over screen

## 🛠️ Requirements

- GCC compiler (or any C compiler)
- Window (uses conio.h for keyboard input)

## 🚀 How to Run

### Compile the Game

Open a terminal/command prompt and navigate to the snake-game directory:

```
bash
cd C:/Users/dell/Desktop/snake-game
```

Compile all source files:

```
bash
gcc main.c snake.c food.c score.c game.c -o snake_game
```

### Run the Game

```
bash
./snake_game.exe
```

Or on Windows:

```
bash
snake_game.exe
```

## 🎯 Controls

| Key | Action |
|-----|--------|
| W / ↑ | Move Up |
| S / ↓ | Move Down |
| A / ← | Move Left |
| D / → | Move Right |
| P | Pause/Resume |
| Q | Quit Game |

## 📊 Difficulty Levels

| Level | Speed |
|-------|-------|
| Easy | 150ms |
| Medium | 100ms |
| Hard | 50ms |

## 📂 Project Structure

```
snake-game/
├── main.c              # Main game loop and menu
├── snake.c             # Snake movement logic
├── snake.h             # Snake structure definitions
├── food.c              # Food generation logic
├── food.h              # Food structure definitions
├── score.c             # Score handling with file I/O
├── score.h             # Score function declarations
├── game.c              # Game control functions
├── game.h              # Game structure and declarations
├── highscore.txt       # Stores highest score
└── README.md           # This file
```

## 🎓 Learning Outcomes

This project helps understand:
- Structures (struct)
- Arrays for snake body storage
- Functions and modular programming
- Random number generation
- File handling
- Real-time keyboard input
- Loops and conditional statements
