#include "Physics.h"

Environment::Environment() : height(20), width(40) {
    boundary.assign(height, std::vector<char>(width, ' '));
}

void Environment::Env_Create(void) {
    for (int vertical = 0; vertical < height; vertical++) {
        for (int horizontal = 0; horizontal < width; horizontal++) {
            if (vertical == 0 || vertical == height - 1 || horizontal == 0 || horizontal == width - 1) {
                boundary[vertical][horizontal] = char(219);
            }
        }
    }
    std::cout << "Env Created successfully" << std::endl;
}

void Environment::Env_Draw(void) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            std::cout << boundary[i][j];
        }
        std::cout << std::endl;
    }
}

void Environment::Env_ball(void) {
    ball_positionX = rand() % (width - 2) + 1;
    ball_positionY = rand() % (height - 2) + 1;

    boundary[ball_positionY][ball_positionX] = 'o';
}

void Snake::Sk_Draw(Environment& Env, int i) {
    if (i == 0) {
        sk_positionX = rand() % (Env.width - 2) + 1;
        sk_positionY = rand() % (Env.height - 2) + 1;
        body.push_front({sk_positionY, sk_positionX}); 
    } else {
        bool ateFood = (sk_positionX == Env.ball_positionX && sk_positionY == Env.ball_positionY);

        body.push_front({sk_positionY, sk_positionX});   

        if (!ateFood) {
            auto tail = body.back();
            Env.boundary[tail.first][tail.second] = ' ';
            body.pop_back();
        } else {
            score += 1;
            Env.Env_ball();   
        }
    }

    for (auto &segment : body) {
        Env.boundary[segment.first][segment.second] = '@';
    }

    gotoxy(0,0);
    Env.Env_Draw();
    std::cout<<std::endl;
    std::cout<<"Score: "<<score;
}

void Snake::SK_Move(Environment &Env) {
    int i = 1;
    int dirX = 0, dirY = 0;   

    while (true) {
        if (kbhit()) {
            ch = _getch();
            if (ch == -32 || ch == 224) {
                ch = _getch();

                switch (ch) {
                    case 72: dirX = 0;  dirY = -y; break; // up
                    case 80: dirX = 0;  dirY = y;  break; // down
                    case 75: dirX = -x; dirY = 0;  break; // left
                    case 77: dirX = x;  dirY = 0;  break; // right
                }
            }
            if (ch == 27) break;   // ESC exit
        }

        
        if (dirX != 0 || dirY != 0) {
            int newX = sk_positionX + dirX;
            int newY = sk_positionY + dirY;

            // wall check
            if (newX <= 0 || newX >= Env.width - 1 ||
                newY <= 0 || newY >= Env.height - 1) {
                    system("cls");
                    std::cout<<"\nGame Over\n";
                    std::cout<<"Score: "<<score;
                break;   
            }

            sk_positionX = newX;
            sk_positionY = newY;
            Sk_Draw(Env, i);
            i++;
        }

        Sleep(100);   // speed control
    }
}   