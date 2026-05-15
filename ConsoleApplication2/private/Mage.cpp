#include "../public/Mage.h"

#include <iostream>

#include "../public/Monster.h"


Mage::Mage(std::string name, int hp, int mp, int attack, int defence)
    : Player(name, hp, mp, attack, defence)
{
    this->mp += 30;
    
    std::cout << "* You became a Mage! (MP +30)" << std::endl;
}

void Mage::Attack(Monster& monster)
{
    int damage = monster.GetHp() - std::max(GetAttack() - monster.GetDefence(), 1);
    std::cout << "* Fire a fireball!" << std::endl;
    monster.SetHp(damage);
    
}
