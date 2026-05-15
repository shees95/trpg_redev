#include "../public/Archer.h"

#include <iostream>

#include "../public/Monster.h"


Archer::Archer(std::string name, int hp, int mp, int attack, int defence)
    : Player(name, hp, mp, attack, defence)
{
    this->hp += 30;
    
    std::cout << "* You became a Archer! (HP +30)" << std::endl;
}

void Archer::Attack(Monster& monster)
{
    
    int damage = monster.GetHp() - std::max(GetAttack() - monster.GetDefence(), 1);
    std::cout << "* Shoot the arrow!" << std::endl;
    monster.SetHp(damage);
    
}
