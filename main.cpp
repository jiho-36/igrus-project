#include <iostream>
#include "creature.h"
using namespace std;

int main(){
    Player player;
    string name;
    Monster monsters("슬라임", 10, 1);
    int menu=0, cnt=0;    
    cin >> name;
    player.setname(name);
    do{
        cin >> menu;
        switch (menu){
        case 1:
            player.Attack(monsters);
            player.get_current();
            monsters.get_current();
            break;
        case 2:
            player.Heal();
            player.get_current();
            monsters.get_current();
            break;
        default:
            cout << "올바른 메뉴를 입력해 주세요.";
        }
    }while(menu!=-1);
    return 0;
}