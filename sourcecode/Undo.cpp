#pragma once
void un(vector <ustep> us){
    while(!us.empty()){
        game.map_[us.back().y][us.back().x]=us.back().chr;
        if ((us.back().chr)=='P'){
            game.player.y=us.back().y;
            game.player.x=us.back().x;
        }
        us.pop_back();
    }
    game.fill_=0;
    for (int i=0; i<game.goal.size(); i++){
        if (game.map_[game.goal[i].y][game.goal[i].x]=='('){
            game.fill_++;
        }
    }
}
void Undo(){
    if (Ustack.empty()){
        return;
    }
    un(Ustack.back());
    Ustack.pop_back();
}
void Reset(){
    InitLevel(game, game.lvl-1);
}
