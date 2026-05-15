#pragma once
#include <string>
class Player;
class Monster
{
protected:
    std::string name;
    int hp;
    int attack;
    int defence;
    
    std::string dropItemName;
    int dropItemPrice;
public:
    Monster(std::string name, int hp, int attack, int defence, std::string dropItemName, int dropItemPrice);
    virtual ~Monster() {}
    
    const std::string GetName() const { return this->name; }
    const int& GetHp() const { return this->hp; }
    const int& GetAttack() const { return this->attack; }
    const int& GetDefence() const { return this->defence; }
    const std::string& GetDropItemName() const { return this->dropItemName; }
    const int GetDropItemPrice() const { return this->dropItemPrice; }
    
    void SetName(std::string name);
    void SetHp(int hp);
    void SetAttack(int attack);
    void SetDefence(int defence);
    
    void Attack(Player& player);
};
