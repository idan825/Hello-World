#include <iostream>
#include <string>

class Monster {
private: 
	std::string name;
	int hp;
	bool isAlive() {
		return hp > 0;
	}
public:
	Monster(std::string name, int h) : name(name), hp(h) {
		if(h <= 0) {
		hp = 0;
		}
	}
	void display() {
		if (isAlive()) {
			std::cout << "Monster Name: " << name << ", HP: " << hp << std::endl;
		}
		else {
			std::cout << "Monster Name: " << name << " is dead." << std::endl;
		}
	}

	void takedamage(int damage) {
		if (isAlive()) {
			if (damage < 0) {
				std::cout << "Damage cannot be negative!" << std::endl;
				return;
			}
			else {
				hp -= damage;
				if (hp <= 0) {
					hp = 0;
					std::cout << "Monster " << name << " has been defeated!" << std::endl;
				}
				else {
					std::cout << "Monster " << name << " took " << damage << " damage, remaining HP: " << hp << std::endl;
				}
			}
		}
		else {
			std::cout << "Monster " << name << " is already dead!" << std::endl;
		}
	}

	~Monster() {
		std::cout << "Monster " << name << " has been destroyed." << std::endl;
	}

};

int main() {
	Monster monster1("Goblin", 100);
	monster1.display();
	monster1.takedamage(30);
	monster1.takedamage(80);
	monster1.takedamage(10);
	{
		Monster monster2("Troll", 150);
		monster2.display();
		monster2.takedamage(50);	
	}
	Monster monster3("Dragon", -200);
	monster3.display();
	monster3.takedamage(30);
	monster3.takedamage(80); // Troll在还没有运行Dragon之前就消失，Dragon第二个消失，Goblin最后消失
	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

