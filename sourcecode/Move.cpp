#pragma once
#include "header.cpp"
#include "Undo.cpp"

void MovePL(int& x, int& y, int dx, int dy){
    //level* li= &List[lvl];
    int xn= x+dx,
        yn= y+dy;
    int xnn=xn+dx,
        ynn=yn+dy;
    if (game.map_[yn][xn]=='[')
    return;
    vector<ustep> us;
    if (game.map_[yn][xn]=='<' || game.map_[yn][xn]=='('){
        if (game.map_[ynn][xnn]=='[' || game.map_[ynn][xnn]=='<' || game.map_[ynn][xnn]=='(')
        return;
        us.push_back({game.map_[ynn][xnn], xnn, ynn});
        us.push_back({game.map_[ynn][xnn+1], xnn+1, ynn});
        if (game.map_[ynn][xnn]==':'){
            game.map_[ynn][xnn]='(';
            game.map_[ynn][xnn+1]=')';
        }
        else{
            game.map_[ynn][xnn]='<';
            game.map_[ynn][xnn+1]='>';
        }
    }
    us.push_back({game.map_[y][x], x, y});
    us.push_back({game.map_[y][x+1], x+1, y});
    us.push_back({game.map_[yn][xn], xn, yn});
    us.push_back({game.map_[yn][xn+1], xn+1, yn});
    Ustack.push_back(us);
    game.map_[y][x]=' ';
    game.map_[y][x+1]=' ';
    x=xn;
    y=yn;
    game.map_[y][x]='P';
    game.map_[y][x+1]='L';
    game.fill_=0;
    for (int i=0; i<game.goal.size(); i++){
        if (game.map_[game.goal[i].y][game.goal[i].x]==' '){
            game.map_[game.goal[i].y][game.goal[i].x]=':';
            game.map_[game.goal[i].y][game.goal[i].x+1]=':';
        }
        if (game.map_[game.goal[i].y][game.goal[i].x]=='('){
            game.fill_++;
        }
    }
}
