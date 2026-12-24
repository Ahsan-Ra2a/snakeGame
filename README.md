# C++ Snake Game

## Project Overview

A terminal-based Snake Game developed using C++. The player controls the snake using keyboard arrow keys. The objective is to move the snake while avoiding collisions with the game boundaries.

If the snake hits a wall, the game ends and displays **Game Over**.

## Required Software

Make sure the following software is installed:

- Visual Studio Code
- C++ Compiler (GCC / G++)
- Git
- VS Code C/C++ Extension
- Windows Operating System

## Project Structure

```text
Snake-Game/
│
├── main.cc
├── Physics.cc
├── Physics.h
├── phy.exe
└── README.md
```

## How to Clone and Run

### Step 1: Clone Repository

Open VS Code terminal and execute:

```bash
git clone https://github.com/Ahsan-Ra2a/snakeGame
```

### Step 2: Navigate to Project Folder

```bash
cd snakeGame
```

### Step 3: Open Project in VS Code

```bash
code .
```

### Step 4: Open Full-Screen Terminal

- Open the VS Code terminal.
- Maximize the terminal panel.
- Make sure the terminal is active and ready.

### Step 5: Check C++ Compiler

```bash
g++ --version
```

### Step 6: Compile the Game

```bash
g++ main.cc Physics.cc -o snake.exe
```

### Step 7: Run the Game

```bash
.\snake.exe
```

## Game Controls

Use the keyboard arrow keys to control the snake.

| Key | Movement |
|---|---|
| ↑ | Move Up |
| ↓ | Move Down |
| ← | Move Left |
| → | Move Right |

## Game Rules

1. Control the snake using arrow keys.
2. Move in four directions: Up, Down, Left, and Right.
3. Avoid hitting the walls.
4. If the snake collides with a wall, the game ends.
5. The game displays a **GAME OVER** message.

## Game Execution Flow

```text
Clone Repository
       |
       v
Open Project in VS Code
       |
       v
Maximize Terminal
       |
       v
Compile C++ Files
       |
       v
Run Executable
       |
       v
Play Snake Game
       |
       v
Wall Collision?
       |
   Yes | No
       |  |
       v  v
  Game Over / Continue Playing
```

## Compile and Run (Quick Commands)

```bash
g++ main.cc Physics.cc -o snake.exe
.\snake.exe
```

## Troubleshooting

- **g++ not recognized:** Check GCC installation and PATH configuration.
- **File not found:** Make sure the terminal is inside the project folder.
- **Arrow keys not working:** Keep the terminal focused while playing.
- **Compilation failed:** Check the compiler errors before running the game.

## Technologies Used

- C++
- GCC Compiler
- Visual Studio Code
- Git & GitHub

## License

This project is developed for educational and learning purposes.
