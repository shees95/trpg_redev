#pragma once
#include "Player.h"

class Archer : public Player
{
public:
    Archer(std::string name, int hp, int mp, int attack, int defence);
    ~Archer() override = default;
    virtual void Attack(Monster& monster) override;
};
