#pragma once
#include "Player.h"

class Rogue : public Player
{
public:
    Rogue(std::string name, int hp, int mp, int attack, int defence);
    ~Rogue() override = default;
    virtual void Attack(Monster& monster) override;
};
