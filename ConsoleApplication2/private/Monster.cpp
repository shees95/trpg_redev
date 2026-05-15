#include "../public/Monster.h"
#include <iostream>

#include "../public/Player.h"

Monster::Monster(std::string name, int hp, int attack, int defence, std::string dropItemName, int dropItemPrice)
{
    this->name = name;
    this->hp = hp;
    this->attack = attack;
    this->defence = defence;
    this->dropItemName = dropItemName;
    this->dropItemPrice = dropItemPrice;
    
}

void Monster::SetName(std::string name)
{
    this->name = name;
}

void Monster::SetHp(int hp)
{
    this->hp = hp;
}

void Monster::SetAttack(int attack)
{
    this->attack = attack;
}

void Monster::SetDefence(int defence)
{
    this->defence = defence;
}

void Monster::Attack(Player& player)
{
    int damage = player.GetHp() - std::max(GetAttack() - player.GetDefence(), 1);
    std::cout << "* " << name << " hits " << player.GetName() << "!" << std::endl;
    player.SetHp(damage);
}
