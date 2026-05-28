#include <iostream>
#include "creature.h"

void Creature::change_hp(int degree){
    hp -= degree;
}

void Creature::setCreature(std::string n, int h, int p){
    name = n;
    hp=h, maxHp = h;
    power = p;
}
    
int Creature::get_power(){
    return power;
}

void Creature::get_current(){
    std::cout << "현재 체력: " <<hp << "/" << maxHp;
}

Monster::Monster(std::string n, int h, int p){
    setCreature(n,h,p);
}

void::Monster::Attack(Player& player){
    player.change_hp(get_power());
};

void Player::setname(std::string n){
    setCreature(n, 100, 5);
}

void Player::Attack(Monster& monster){
    monster.change_hp(get_power());
}
    
void Player::Heal(){
    change_hp(-10);
};