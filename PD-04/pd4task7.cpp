#include <iostream>
#include <windows.h>
using namespace std;

void maze();

void gotoxy(int x, int y)
{
    COORD coordinates;
    coordinates.X = x;
    coordinates.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}
void move(int x, int y);

main()
{
    int x = 3, y = 1;
    system("cls");
    maze();

    while (1)
    {
        move(x, y);
        y++;
        if (y == 7)
        {
            y = 1;
        }
    }
}
void maze()
{
    cout << "#######################" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#                     #" << endl;
    cout << "#######################" << endl;
}
void move(int x, int y)
{
    gotoxy(x, y);
    cout << "Player";
    Sleep(200);
    gotoxy(x, y);
    cout << "      ";
}