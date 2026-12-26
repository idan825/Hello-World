#include <iostream>
#include <string>

class Animal {
private:
	std::string name;
public:
	Animal(std::string n) : name(n){}
	virtual std::string sound() const = 0;
	virtual ~Animal() = default;
};

class Dog : public Animal {
public:
	Dog(std::string n): Animal(n){}
	std::string sound() const override {
		return "汪汪";
	}
};

class Cat : public Animal {
public:
	Cat(std::string n) : Animal(n) {}
	std::string sound() const override {
		return "喵";
	}
};

void makesound(const Animal &a) {
	std::cout << a.sound() << std::endl;
}

int main() {
	//Animal a;
	Dog d1("gjz");
	Cat c1("lb");
	makesound(d1);
	makesound(c1);

}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

