#include <iostream>

// 헤더에서 쓰면 위험한 이유 : ?
using namespace std;

int main(void)	// void 는 argument인가 parameter인가!
{
	const int SIZE = 4;
	// constexpr int SIZE = 4;	// constexpr 이 뭐게? ㅋㅋ

	string name;	// 전처리기에 <string>을 추가하고 std:: 를 붙이면 좋은 이유는?
	int stat[SIZE] = { 0 };

	// << 이게 뭐게 ㅋㅋ
	cout << "==========================================\n";
	cout << "[Dungeon Escape Text RPG]\n";
	cout << "==========================================\n";
	cout << "Enter your hero's name: ";

	// >> 그럼 이건 뭐게 ㅋㅋ
	cin >> name;
	
	cout << "Enter HP and MP: ";
	
	cin >> stat[0] >> stat[1];
	cin.clear();


	cout << "Enter Attack and Defense : ";
	
	cin >> stat[2] >> stat[3];
	cin.clear();

	// endl 과 \n의 차이
	cout << "\n====================================\n";
	cout << name << "'s Stats\n";
	cout << "====================================\n";
	cout << "HP : " << stat[0] << "\t MP : " << stat[1] << "\n";
	cout << "HP : " << stat[0] << " MP : " << stat[1] << "\n";
	cout << "Attack : " << stat[2] << "\tDefense : " << stat[3] << "\n";
	cout << "====================================";

	// lamda 함수의 capture란?
	// lamda 함수의 장점들 



	return 0;
}