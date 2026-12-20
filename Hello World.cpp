#include <iostream>
#include <string>

class Player {
private: 
	std::string name;
	int level;
	int exp;
	int hp;
	int maxhp;
public:
	void setinfo(std::string n) {
		name = n;
		level = 1;
		exp = 0;
		hp = 100;
		maxhp = 100;
		std::cout << "成功创建角色，角色名: " << name << "，等级: " << level << std::endl;
	}

	void Gainexp(int points) {
		if (points <= 0) {
			std::cout << "经验值必须大于零。" << std::endl;
			return;
		}
		exp += points;
		std::cout << "获得经验值: " << points << "，当前经验值: " << exp << std::endl;
		int levelUpCount = exp / 100;
		if (levelUpCount > 0) {
			level += levelUpCount;
			maxhp += 20 * levelUpCount	;
			hp = maxhp;
			exp -= 100 * levelUpCount;
			std::cout << "升级成功！当前等级: " << level << std::endl;
		}
	}

	void print() {
		std::cout << "角色名: " << name << std::endl;
		std::cout << "等级: " << level << std::endl;
		std::cout << "经验值: " << exp << std::endl;
		std::cout << "生命值: " << hp << "/" << maxhp << std::endl;
	}
	
};
int main() {
	Player player1;
	player1.setinfo("Jack");
	player1.Gainexp(250);
	player1.print();
	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

