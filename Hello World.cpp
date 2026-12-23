#include <iostream>
#include <string>
#include <cmath>

class Animal {
private:
	std::string name;

public:
	Animal(const std::string& animalName) : name(animalName) {}

	const std::string& getname() const {
		return name;
	}

	void eat() {
		std::cout << name << " is eating." << std::endl;
	}
};

class Dog : public Animal {
public:
	Dog(const std::string& dogName) : Animal(dogName) {}

	void bark() {
		std::cout << getname() << " barks: Woof!" << std::endl;
	}
};

int main() {
	Dog dog("Buddy");
	dog.eat();
	dog.bark();

	return 0;
}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

