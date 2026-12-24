#include <iostream>
#include "Physics.h"

int main(void) {
    srand(time(0));

    HANDLE consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(consoleHandle, &cursorInfo);
    cursorInfo.bVisible = false;
    SetConsoleCursorInfo(consoleHandle, &cursorInfo);


    Environment Env;
    Snake sk;

        Env.Env_Create();
        Env.Env_ball();
        sk.Sk_Draw(Env,0);
        sk.SK_Move(Env);
}