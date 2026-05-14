// game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>

const int map_size = 10;
int tick = 0;
int x = 5;
int y = 5;
char move = 'p';
void display(char map[map_size][map_size]);
void reset_map(char map[map_size][map_size]);
void move_player(char map[map_size][map_size], int* x, int* y);


int main()
{

    char map[map_size][map_size];
    reset_map(map);
    map[x][y] = 'X';
    display(map);
    while (move == 'p')
    {
        move_player(map, &x, &y);
        display(map);
    }
}

void display(char map[map_size][map_size])
{
    for (int i = 0; i < map_size; i++)
    {
        for (int j = 0; j < map_size; j++)
        {
            std::cout << map[i][j];
            std::cout << ' ';
        }
        std::cout << std::endl;
    }
    std::cout << "Game tick: "<< tick << std::endl;
}

void reset_map(char map[map_size][map_size])
{
    for (int i = 0; i < map_size; i++)
    {
        for (int j = 0; j < map_size; j++)
        {
            map[i][j] = '0';
        }
    }
}

void move_player(char map[map_size][map_size], int* x, int* y)
{
    std::cout << "Move player: 'WASD' >";
    char move = '0';
    while (true)
    {
        std::cin >> move;
        if (move == 'W' || move == 'w' ||
            move == 'A' || move == 'a' ||
            move == 'S' || move == 's' ||
            move == 'D' || move == 'd')
            break;
    }
    map[*x][*y] = '0';
    if (move == 'W' || move == 'w')
    {
        (*x)--;
    }
    else if (move == 'A' || move == 'a')
    {
        (*y)--;
    }
    else if (move == 'S' || move == 's')
    {
        (*x)++;
    }
    else if (move == 'D' || move == 'd')
    {
        (*y)++;
    }
    map[*x][*y] = 'X';
    tick++;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
