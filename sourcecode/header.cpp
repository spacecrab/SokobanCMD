#pragma once
#include <conio.h>
#include <iostream>
#include <windows.h>
#include <vector>
#include <fstream>
#include <cstring>
using namespace std;

#define UP 72
#define DOWN 80
#define LEFT 75
#define RIGHT 77
#define ESC 27
#define ENTER 13
#define CONTROL 224
#define ZERO 48
#define NINE 57
#define BACKSPACE 8
#define key_u 117
#define key_r 114
#define key_m 109
#define key_n 110

struct xy{
    int x;
    int y;
};

struct level{
    int lvl;
    xy dim;
    char map_[25][50];
    xy player;
    vector <xy> goal;
    int fill_;
    level(){
        dim={0,0};
        memset(map_, ' ', 25*50);
        player= {0,0};
        fill_=0;
    }
};

vector <level> List;
int lvl;
level game;
int return_menu=0;

struct ustep{
    char chr;
    int x;
    int y;
};
vector <vector<ustep>> Ustack;
