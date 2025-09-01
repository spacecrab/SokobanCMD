void InitGame(){
    ifstream inp;
    inp.open("level.txt");
    int l;
    while(inp>>l){
        inp.ignore();
        level new_;
        new_.lvl = l;
        while(inp.getline(new_.map_[new_.dim.y], 50) && new_.map_[new_.dim.y][0] != '\0'){
            new_.dim.y++;
        }
        bool check = 0;
        for (int i=24; i>0 && !check; i--){
            for (int j=0; j<new_.dim.y; j++){
                if (new_.map_[j][2*i] == '['){
                    new_.dim.x = i+1;
                    check = 1;
                    break;
                }
            }
        }
        for (int i=0; i<new_.dim.y; i++){
            for (int j=0; j<2*new_.dim.x; j+=2){
                if (new_.map_[i][j]=='P'){
                    new_.player.y=i;
                    new_.player.x=j;
                }
                if (new_.map_[i][j]==':' || new_.map_[i][j]=='('){
                    if (new_.map_[i][j]=='('){
                        new_.fill_++;
                    }
                    new_.goal.push_back({j,i});
                }
            }
        }
        List.push_back(new_);
    }
    inp.close();
}

void InitLevel(level& game, int level_){
    Ustack.clear();
    memset(game.map_, ' ', 25*50);
    level* li= &List[level_];
    game.lvl=level_+1;
    game.dim=li->dim;
    game.player= li->player;
    game.goal= li->goal;
    game.fill_= li->fill_;
    for (int i=0; i<game.dim.y; i++){
        for (int j=0; j<2*(game.dim.x); j++){
            game.map_[i][j]=li->map_[i][j];
        }
    }
}
