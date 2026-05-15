#pragma once
#include "Player.h"

class Mage : public Player
{
public:
    Mage(std::string name, int hp, int mp, int attack, int defence);
    ~Mage() override = default;
    virtual void Attack(Monster& monster) override;
};
