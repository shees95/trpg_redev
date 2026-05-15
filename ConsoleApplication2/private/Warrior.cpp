#include "../public/Warrior.h"

#include <iostream>

#include "../public/Monster.h"


Warrior::Warrior(std::string name, int hp, int mp, int attack, int defence)
    : Player(name, hp, mp, attack, defence)
{
    this->defence += 30;
    
    std::cout << "* You became a Warrior! (defence +30)" << std::endl;
}

void Warrior::Attack(Monster& monster)
{
    int damage = monster.GetHp() - std::max(GetAttack() - monster.GetDefence(), 1);
    std::cout << "* Swing the sword!" << std::endl;
    monster.SetHp(damage);
    
}
