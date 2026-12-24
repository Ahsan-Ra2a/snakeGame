#ifndef PHYSICS_H
#define PHYSICS_H

#include <vector>
#include <time.h>
#include <iostream>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include <deque>


inline void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

class Environment {
    public:
        int height, width;
        int ball_positionX;
        int ball_positionY;
        std::vector<std::vector<char>> boundary;

        Environment();
        void Env_Create();
        void Env_Draw();
        void Env_ball();
};

class Snake {
    public:
        std::vector<char> snake;
        std::deque<std::pair<int,int>> body;
        int x = 1;
        int y = 1;
        char ch;
        int sk_positionX;
        int sk_positionY;
        int prevX;
        int prevY;
        int score = 0;

        void Sk_Draw(Environment &Env,int i);
        void SK_Move(Environment &Env);
};

#endif