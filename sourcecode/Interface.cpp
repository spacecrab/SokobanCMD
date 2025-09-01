void ReturnMenu(){
    int opt_returnmenu=0;
    while(1){
        clrscr();
        cout<< "\n Return to main menu?\n\n";
        cout<< (opt_returnmenu==0 ? " > " : "   ");
        cout<< "Yes\n";
        cout<< (opt_returnmenu==1 ? " > " : "   ");
        cout<< "No\n";
        int inp;
        inp=getch();
        switch(inp){
        case ESC:
            return;
            break;
        case ENTER:
            return_menu = 1 - opt_returnmenu;
            return;
            break;
        case CONTROL:
            inp=getch();
            switch(inp){
            case UP:
                if (opt_returnmenu>0){
                    opt_returnmenu--;
                }
                break;
            case DOWN:
                if (opt_returnmenu<1){
                    opt_returnmenu++;
                }
                break;
            }
            break;
        }
    }
}
void Play(){
    while(1){
        clrscr();
        cout<< "\n Level " << game.lvl << "\n\n";
        for (int i=0; i<game.dim.y; i++){
            cout.write("  ",2).write(game.map_[i],50).write("\n",1);
        }
        cout << "\n Goal: "<< game.fill_ <<" / "<< game.goal.size() << '\n';
        if (game.fill_==game.goal.size()){
            cout << "\n Level completed!\n";
            if (game.lvl>=List.size())
            {
                cout << " Congratulation, you completed all levels!\n\n";
            }
            else cout << " Enter: next level\n\n";

        }
        else cout << "\n\n\n\n";
        cout<< " U: undo moves\n";
        cout<< " R: reset current level\n";
        cout<< " M: return to main menu\n";
        int inp;
        inp=getch();
        switch(inp){
        case key_u:
            Undo();
            break;
        case key_r:
            Reset();
            break;
        case key_m: case ESC:
            ReturnMenu();
            if (return_menu==1){
                return;
            }
            break;
        }
        if (game.fill_==game.goal.size()){
            switch(inp){
            case CONTROL:
                inp=getch();
                break;
            case ENTER:
                if (game.lvl >= List.size()){
                    break;
                }
                InitLevel(game, game.lvl);
                break;
            }
        }
        else{
            switch(inp){
            case CONTROL:
                inp=getch();
                switch(inp){
                case UP:
                    MovePL(game.player.x, game.player.y ,0,-1);
                    break;
                case DOWN:
                    MovePL(game.player.x, game.player.y ,0,1);
                    break;
                case LEFT:
                    MovePL(game.player.x, game.player.y ,-2,0);
                    break;
                case RIGHT:
                    MovePL(game.player.x, game.player.y ,2,0);
                    break;
                }
            }
        }

    }
}
void ChooseLevel(){
    int level_=0;
    while(1){
        clrscr();
        cout<< "\n Choose level and press Enter\n\n";
        cout<< " Select <- -> or enter number 1 - " << List.size();
        cout<< "\n\n Level: ";
        if (level_>0) cout << level_;
        cout<< "\n\n";
        if (level_>0 && level_<=List.size())
        for (int i=0; i<List[level_-1].dim.y; i++){
            cout.write("  ",2).write(List[level_-1].map_[i],50).write("\n",1);
        }
        int inp;
        inp=getch();
        if (inp>=ZERO && inp<=NINE){
            if (level_*10+(inp-ZERO)<=List.size())
            level_=level_*10+(inp-ZERO);
        }
        else
        switch(inp){
        case ESC:
            return;
            break;
        case BACKSPACE:
            level_=level_/10;
            break;
        case ENTER:
            if (level_==0)
                break;
            InitLevel(game, level_-1);
            Play();
            if (return_menu==1){
                return;
            }
            break;
        case CONTROL:
            inp=getch();
            switch(inp){
            case LEFT:
                if (level_>0){
                    level_--;
                }
                break;
            case RIGHT:
                if (level_<List.size()){
                    level_++;
                }
                break;
            }
            break;
        }
    }
}

void HowToPlay(){
    clrscr();
    cout<< "\n How to play\n\n";
    cout<< "   Use arrow keys to control {PL}\n";
    cout<< "   Push box {<>} to destination {::}\n";
    cout<< "   Not allowed to push box into walls {[]} or other boxes\n";
    cout<< "   Get all boxes in place {()} to win\n";
    cout<< "\n > Return\n";
    int inp;
    while(1){
        inp=getch();
        if (inp==ENTER || inp==ESC){
            return;
        }
    }
}

void Exit(){
    int opt_exit=0;
    while(1){
        clrscr();
        cout<< "\n Exit SOKOBAN CONSOLE?\n\n";
        cout<< (opt_exit==0 ? " > " : "   ");
        cout<< "Yes\n";
        cout<< (opt_exit==1 ? " > " : "   ");
        cout<< "No\n";
        int inp;
        inp=getch();
        switch(inp){
        case ESC:
            return;
            break;
        case ENTER:
            if (opt_exit==0){
                exit(0);
            }
            else{
                return;
            }
            break;
        case CONTROL:
            inp=getch();
            switch(inp){
            case UP:
                if (opt_exit>0){
                    opt_exit--;
                }
                break;
            case DOWN:
                if (opt_exit<1){
                    opt_exit++;
                }
                break;
            }
            break;
        }
    }
}

void MainMenu(){
    int opt_main=0;
    while(1){
        clrscr();
        cout<< "\n SOKOBAN CONSOLE\n\n";
        cout<< (opt_main==0 ? " > " : "   ");
        cout<< "Choose level\n";
        cout<< (opt_main==1 ? " > " : "   ");
        cout<< "How to play\n";
        cout<< (opt_main==2 ? " > " : "   ");
        cout<< "Exit\n";
        int inp;
        inp=getch();
        switch(inp){
        case ESC:
            Exit();
            break;
        case ENTER:
            switch(opt_main){
            case 0:
                ChooseLevel();
                break;
            case 1:
                HowToPlay();
                break;
            case 2:
                Exit();
                break;
            }
            break;
        case CONTROL:
            inp=getch();
            switch(inp){
            case UP:
                if (opt_main>0){
                    opt_main--;
                }
                break;
            case DOWN:
                if (opt_main<2){
                    opt_main++;
                }
                break;
            }
            break;
        }
    }
}
