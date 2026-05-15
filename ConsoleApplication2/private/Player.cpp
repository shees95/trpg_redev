#include <iostream>
#include "../public/Player.h"

Player::Player(std::string name, int hp, int mp, int attack, int defence)
{
    this->name = name;
    this->hp = hp;
    this->mp = mp;
    this->attack = attack;
    this->defence = defence;
}

void Player::SetName(std::string name)
{
    this->name = name;
}

void Player::SetJob(std::string job)
{
    this->job = job;
}

void Player::SetLvl(int lvl)
{
    this->level = lvl;
}

void Player::SetHp(int hp)
{
    this->hp = hp;
}

void Player::SetMp(int mp)
{
    this->mp = mp;
}

void Player::SetAttack(int attack)
{
    this->attack = attack;
}

void Player::SetDefence(int defence)
{
    this->defence = defence;
}

void Player::PrintPlayerStatus()
{
    std::cout << "\n====================================\n";
    std::cout << GetName() << "'s Stats\n";
    std::cout << "====================================\n";
    std::cout << "HP : " << GetHp() << "\t MP : " << GetMp() << "\n";
    std::cout << "Attack : " << GetAttack() << "\tDefense : " << GetDefence() << "\n";
    std::cout << "====================================\n";
}
