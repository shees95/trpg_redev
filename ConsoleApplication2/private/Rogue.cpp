#include "../public/Rogue.h"

#include <iostream>

#include "../public/Monster.h"


Rogue::Rogue(std::string name, int hp, int mp, int attack, int defence)
    : Player(name, hp, mp, attack, defence)
{
    this->attack += 30;
    
    std::cout << "* You became a Rogue! (attack +30)" << std::endl;
}

void Rogue::Attack(Monster& monster)
{
    int damage = monster.GetHp() - std::max(GetAttack() - monster.GetDefence(), 1);
    std::cout << "* Stab the dagger!" << std::endl;
    monster.SetHp(damage);
    
}
