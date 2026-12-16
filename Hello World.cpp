#include <iostream>
#include <string>

struct Player {
	std::string name;
	double hp;
	double attack;
};	

void takedamage(Player& target, double damage) {
	target.hp -= damage;
	if (target.hp < 0) {
		target.hp = 0;
	}
	
}

int main() {
	
	Player list[2];
	int i = 0, j = 1, temp = 0;
	for (int i = 0; i < 2; i++) {
		std::cout << "Enter player " << i + 1 << "'s name: ";
		std::cin >> list[i].name;
		std::cout << "Enter player " << i + 1 << "'s HP: ";
		std::cin >> list[i].hp;
		std::cout << "Enter player " << i + 1 << "'s attack: ";
		std::cin >> list[i].attack;
	}

	while (list[0].hp > 0 && list[1].hp > 0) {
		takedamage(list[j], list[i].attack);
		std::cout << list[i].name << " hits " << list[j].name
			<< ", remaining HP: " << list[j].hp << std::endl;
		// 交换 i、j，下一轮换人打
		temp = i; i = j; j = temp;
	}

	if (list[0].hp == 0) {
		std::cout << list[1].name << " wins!" << std::endl;
	}
	else {
		std::cout << list[0].name << " wins!" << std::endl;
	}

	return 0;	
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

