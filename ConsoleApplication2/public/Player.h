#pragma once
#include <string>
class Monster;
class Player
{
protected:
    std::string name;
    std::string job;
    int level;
    int hp;
    int mp;
    int attack;
    int defence;
public:
    Player(std::string name, int hp, int mp, int attack, int defence);
    virtual ~Player() {}
    
    const std::string& GetName() const { return name; }
    const std::string& GetJob() const { return job; }
    const int& GetLvl() const { return level; }
    const int& GetHp() const { return hp; }
    const int& GetMp() const { return mp; }
    const int& GetAttack() const { return attack; }
    const int& GetDefence() const { return defence; }
    
    void SetName(std::string name);
    void SetJob(std::string job);
    void SetLvl(int lvl);
    void SetHp(int hp);
    void SetMp(int mp);
    void SetAttack(int attack);
    void SetDefence(int defence);
    
    void PrintPlayerStatus();
    
    virtual void Attack(Monster& monster) = 0; 
    
};
