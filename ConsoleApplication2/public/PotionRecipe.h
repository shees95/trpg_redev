#pragma once
#include <string>
#include <vector>
#include "Item.h"
struct PotionRecipe
{
    std::string name;
    
    std::string ingredient1 = "";
    int amount_1 = 0;
    
    std::string ingredient2 = "";
    int amount_2 = 0;
};