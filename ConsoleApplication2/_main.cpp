#include <iostream>

#include "public/Archer.h"
#include "public/Mage.h"
#include "public/Rogue.h"
#include "public/Warrior.h"

#include "public/Monster.h"

#include "public/Item.h"
#include "public/PotionRecipe.h"

#include <vector>



using namespace std;

int main(void)
{
	const int SIZE = 4;

	// 이름짓기
	string name;
	int stat[SIZE] = { 0 };
	int hpPotion = 0;
	int mpPotion = 0;

	bool isGameStart = false;
	
	Player* player = nullptr;
	
	vector<Item> inventory;
	vector<PotionRecipe> potionRecipes;
	
	potionRecipes.emplace_back(PotionRecipe{"HP Potion", "Herb", 1, "ClearWater", 1});
	potionRecipes.emplace_back(PotionRecipe{"MP Potion", "Herb", 1, "Berry", 1});
	
	
	cout << "==========================================\n";
	cout << "[Dungeon Escape Text RPG]\n";
	cout << "==========================================\n";
	cout << "Enter your hero's name: ";
	cin >> name;


	// 스탯 넣기

	while (true)
	{
		cout << "Enter HP and MP: ";

		cin >> stat[0] >> stat[1];

		if (stat[0] > 50 && stat[1] > 50)
		{
			break;
		}
		else
		{
			cout << "HP or MP is too low.Try again.\n";
		}
	}

	while (true)
	{
		cout << "Enter Attack and Defense : ";

		cin >> stat[2] >> stat[3];

		if (stat[2] > 50 && stat[3] > 50)
		{
			break;
		}
		else
		{
			cout << "Attack or Defense is too low. Try again.\n";
		}
		
	}

	// 스탯창
	cout << "\n====================================\n";
	cout << name << "'s Stats\n";
	cout << "====================================\n";
	cout << "HP : " << stat[0] << "\t MP : " << stat[1] << "\n";
	cout << "Attack : " << stat[2] << "\tDefense : " << stat[3] << "\n";
	cout << "====================================\n";
	
	// 포션 지급
	hpPotion = 5;
	mpPotion = 5;
	cout << "*You received 5 HP Potions and 5 MP Potions.\n";
	cout << "============================================\n";

	// 캐릭터 업그레이드
	while(!isGameStart)
	{
		int select_upgrade;	// 내부에서도 충분함

		cout << "< Character Upgrade >\n";
		cout << "1. HP UP    2. MP UP    3. Attack x2\n";
		cout << "4. Defense x2  5. Show Stats  0. Start Game\n";
		cout << "============================================\n";
		cout << "Choose: ";

		cin >> select_upgrade;

		switch (select_upgrade)
		{
		case 0:
			isGameStart = true;
			break;
		case 1:
			hpPotion--;
			stat[0] += 20;
			cout << "* HP increased by 20. (HP Potion used : " << stat[0] << " left)\n";
			cout << "\n============================================\n";
			break;
		case 2:
			mpPotion--;
			stat[1] += 20;
			cout << "* MP increased by 20. (MP Potion used : " << stat[1] << " left)\n";
			cout << "\n============================================\n";
			break;
		case 3:
			stat[2] *= 2;
			cout << "* Attack increased by 20.\n";
			cout << "\n============================================\n";
			break;
		case 4:
			stat[3] *= 2;
			cout << "* Defence increased by 20.\n";
			cout << "\n============================================\n";
			break;
		case 5:

			cout << "\n====================================\n";
			cout << name << "'s Stats\n";
			cout << "====================================\n";
			cout << "HP : " << stat[0] << "\t MP : " << stat[1] << "\n";
			cout << "Attack : " << stat[2] << "\tDefense : " << stat[3] << "\n";
			cout << "====================================\n";
			
			break;
		default:
			break;
		}
		
	}
	
	// 게임 시작
	cout << "Starting the game";
	
	// 직업 선택
	while (player == nullptr)
	{
		cout << "< Job Selection >\n";
		cout << name << ", choose your job!\n";
		cout << "1. Warrior   2. Mage   3. Rogue   4. Archer\n";
		cout << "Select Number : ";
		
		int selection_job = 0;
		cin >> selection_job;
		
		switch (selection_job)
		{
		case 1:
			player = new Warrior(name, stat[0], stat[1], stat[2], stat[3]);
			break;
		case 2:
			player = new Mage(name, stat[0], stat[1], stat[2], stat[3]);
			break;
		case 3:
			player = new Rogue(name, stat[0], stat[1], stat[2], stat[3]);
			break;
		case 4:
			player = new Archer(name, stat[0], stat[1], stat[2], stat[3]);
			break;
		}
	}
	
	
	int select_village = -1;
	// 마을
	while (select_village != 0)
	{
		cout << "=== Main Menu ===\n";
		cout << "1. Enter Dungeon\n";
		cout << "2. Check Inventory\n";
		cout << "3. Potion Shop\n";
		cout << "0. Quit\n";
		
		cout << "Select : ";
		cin >> select_village;
		
		if (select_village == 1)
		{
			// 전투 루프
			Monster* monster = new Monster("Slime", 100, 20, 10, "Slime Jelly", 10);
	
			while (player->GetHp() > 0 && monster->GetHp() > 0)
			{
				if (player->GetHp() > 0)
				{
					int before_hp = monster->GetHp();
					player->Attack(*monster);
					int after_hp = monster->GetHp();
					cout << monster->GetName() << "'s HP : " << before_hp << " -> " << after_hp << "\n\n";
				}
				else
				{
					cout << "* player lose" << endl;
				}
		
				if (monster->GetHp() > 0)
				{
			
					int before_hp = player->GetHp();
					monster->Attack(*player);
					int after_hp = player->GetHp();
			
					cout << player->GetName() << "'s HP : " << before_hp << " -> " << after_hp << "\n\n";
				}
				else
				{
					cout << "* player win" << endl;
					
					inventory.emplace_back(
						Item{monster->GetDropItemName(), monster->GetDropItemPrice()}
						);
				}
		
				cout << endl;
			}
		}
		else if (select_village == 2)
		{
			int index = 1;
			// 인벤
			cout << "[Inventory]" << endl;
			for (auto inven : inventory)
			{
				cout << index ++ << ". " << inven.name << " (" << inven.price << " G)\n";
			}
			
			cout << endl;
		}
		else if (select_village == 3)
		{
			// 포션방 루프
			while (true)
			{
				// 포션 제작소
				cout << "=== Potion Shop ===\n";
				cout << "1. Show all recipes\n";
				cout << "2. Search by potion name\n";
				cout << "3. Search by ingredient\n";
				cout << "0. Go back\n";
			
				cout << "Select : ";
				
				cin.clear();
				cin.ignore();
				
				int select_potionshop = -1;
				cin >> select_potionshop;
				
				if (select_potionshop == 1)
				{
					for (auto recipe : potionRecipes)
					{
						cout << "-> " << recipe.name << " (";
						cout << recipe.ingredient1 << " x" << recipe.amount_1 << ", ";
						cout << recipe.ingredient2 << " x" << recipe.amount_2 << ")\n";
					
					}
				}
				else if (select_potionshop == 2)
				{
					std::string search_potionname = "";
					bool isFind = false;
					
					cout << "Search : ";
					cin >> search_potionname;
					for (auto recipe : potionRecipes)
					{
						if (recipe.name.find(search_potionname) != std::string::npos)
						{
							cout << "-> " << recipe.name << " (";
							cout << recipe.ingredient1 << " x" << recipe.amount_1 << ", ";
							cout << recipe.ingredient2 << " x" << recipe.amount_2 << ")\n";
							
							isFind = true;
						}	
					}
					
					if (!isFind) cout << search_potionname << " not found\n";
				}
				else if (select_potionshop == 3)
				{
					std::string search_potionname = "";
					bool isFind = false;
					
					cout << "Search : ";
					cin >> search_potionname;
					for (auto recipe : potionRecipes)
					{
						if (recipe.ingredient1.find(search_potionname) != std::string::npos || 
							recipe.ingredient2.find(search_potionname) != std::string::npos)
						{
							cout << "-> " << recipe.name << " (";
							cout << recipe.ingredient1 << " x" << recipe.amount_1 << ", ";
							cout << recipe.ingredient2 << " x" << recipe.amount_2 << ")\n";
							
							isFind = true;
						}	
					}
					
					if (!isFind) cout << search_potionname << " not found\n";
				}
				else
				{
					break;
				}
			}
			
		}
		
		
	}
	
	
	
	delete player;
	return 0;
}