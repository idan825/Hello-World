#include <iostream>
#include <string>
#include <cmath>

class Vehicle {
public:
	virtual void start() const { std::cout << "Vehicle starts" << std::endl; };

};

class Car : public Vehicle {
public:
	void start() const override { std::cout << "Car starts with a key" << std::endl; };
};

class Bike : public Vehicle {
public:
	void start() const override { std::cout << "Bike starts with a pedals" << std::endl; };
};

void startVehicle(const Vehicle& v) {
	v.start();
}

int main() {
	Car c1;
	Bike b1;
	startVehicle(c1);
	startVehicle(b1);

}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

