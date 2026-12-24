#include <iostream>
#include <string>
#include <cmath>

class Character {
private:
	std::string name;
	double hp;

public:
	Character(std::string n, double HP) : name(n), hp(HP) {
		if (hp < 0) {
			hp = 0; 
	 }
	}
	

	std::string getname() {
		return name;
	}

	double gethp() {
		return hp;
	}

	bool isalive() {
		return hp > 0; 

	}

	void takedamage(double dmg) {
		if (dmg <= 0) {
			return;
		}
		else if (dmg >= hp) {
			hp = 0;
		}
		else if (dmg < hp) {
			hp = hp - dmg;
		}
	}
};

class Player : public Character {
private:
	double attackp1;
public:
	Player (std::string n, double HP, double a1): Character(n, HP), attackp1(a1){
		if (attackp1 < 0) {
			attackp1 = 0;
	}
	}

	void Playerattack(Character& target) {
		target.takedamage(attackp1);
	}

};

class Monster : public Character {
private:
	double attackp2;
public:
	Monster(std::string n, double HP, double a2) : Character(n, HP), attackp2(a2) {
		if (attackp2 < 0) {
			attackp2 = 0;
		}
	}

	void Monsterattack(Character& target) {
		target.takedamage(attackp2);
	}

};




int main() {
	Player p1("Jack", 100, 18);
	Monster p2("bla", 70, 12);

	while (1) {
		p1.Playerattack(p2);
		std::cout << p1.getname() << " attack " << p2.getname() << ", Monster have " << p2.gethp() << "hp left" << std::endl;
		if (p2.isalive()) {
			p2.Monsterattack(p1);
			std::cout << p2.getname() << " attack " << p1.getname() << ", Player have " << p1.gethp() << "hp left" << std::endl;
		}
		else {
			std::cout << "Moster has been defeated." << std::endl;
			break;
		}
		if (p1.isalive()) {
			continue;
		}
		else {
			std::cout << "Player has been defeated." << std::endl;
			break;
		}
	}

	
}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

