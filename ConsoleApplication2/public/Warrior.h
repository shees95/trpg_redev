#pragma once
#include "Player.h"

class Warrior : public Player
{
public:
    Warrior(std::string name, int hp, int mp, int attack, int defence);
    ~Warrior() override = default;
    virtual void Attack(Monster& monster) override;
};
