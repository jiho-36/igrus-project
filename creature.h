#ifndef creature_h
#define creature_h
#include <iostream>

class Creature {
protected:
    std::string name;
    int hp;
    int maxHp;
    int power;
public:
    void change_hp(int degree);

    void setCreature(std::string, int, int);
    
    int get_power();

    void get_current();
};

class Player;

class Monster : public Creature{
public:
    Monster(std::string n, int h, int p);

    void Attack(Player&);
};

class Player : public Creature{
private:
    int level;
    int exp;
    int gold;
public:
    void setname(std::string n);

    void Attack(Monster& monster);

    void Heal();
};

#endif