

#include <iostream>
#include<Windows.h>
#include <conio.h>

using namespace std;

void gotoxy(int x, int y) {
    COORD pos = { x, y };
    HANDLE output = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleCursorPosition(output, pos);
}


const int WIDTH = 7;
const int HEIGHT = 8;

char map[] =
    "######\n"
    "#    #\n"
    "#### #\n"
    "#    #\n"
    "# ####\n"
    "#    #\n"
    "#     \n"
    "######\n";

bool GameOver = true;

char man = '$';
char exitChar = 'E';


int man_x = 1;
int man_y = 1;

int exitChar_x = 5;
int exitChar_y = 6;


int main()
{
    map[man_y * WIDTH + man_x] = man;
    map[exitChar_y * WIDTH + exitChar_x] = exitChar;
    
       
    while (GameOver) {
        gotoxy(0, 0);
        cout << map;
        char key = _getch();
        int nextX = man_x;
        int nextY = man_y;
        if (key == 'w') {
            nextY--;
        }
        if (key == 's') {
            nextY++;
        }
        if (key == 'a') {
            nextX--;
        }
        if (key == 'd') {
            nextX++;
        }
        
        if (map[nextY * WIDTH + nextX] != '#') {
            map[man_y * WIDTH + man_x] = ' ';
            man_x = nextX;
            man_y = nextY;

            map[man_y * WIDTH + man_x] = man;
        }
        if (man_x == exitChar_x && man_y == exitChar_y) {
            gotoxy(0, HEIGHT + 1);
            cout << "You WIN!";
            GameOver = false;
       }
    }
}
