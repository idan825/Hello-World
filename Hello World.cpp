#include <iostream>
#include <string>

class Employee {
private:
	std::string name;
public:
	Employee(std::string const n) : name(n) {}
	std::string getname() {
		return name;
	}

	virtual double monthlyPay() const {
		return 0;
	}
};

class Fulltime : public Employee {
private:
	double salary;
public:
	Fulltime(std::string const n, double s) : Employee(n), salary(s) {};
	double monthlyPay() const override {
		return salary;
	}
};

class Parttime : public Employee {
private:
	double hours;
	double hourlyrate;
public:
	Parttime(std::string const n, double h, double r) : Employee(n), hours(h), hourlyrate(r) {};
	double monthlyPay() const override {
		return hours * hourlyrate;
	}
};

int main() {
	Fulltime f1("David", 1400);
	Fulltime f2("malibu", 1200);
	Parttime p1("labubu", 15, 90);
	Parttime p2("zimomo", 20, 75);
	double sum = 0;
	double max = 0;

	Employee* staff[4] = {&f1, &f2, &p1, &p2};
	for (int i = 0; i < 4; i++) {
		std::cout << "Name: " << staff[i]->getname() << ", salary: " << staff[i]->monthlyPay() << std::endl;
		sum += staff[i]->monthlyPay();
		if (max < staff[i]->monthlyPay()) {
			max = staff[i]->monthlyPay();
		}
	}
	std::cout << "Total salary: " << sum << std::endl;

	for (int i = 0; i < 4; i++) {
		if (staff[i]->monthlyPay() == max) {
			std::cout << "Highest Paid: Name: " << staff[i]->getname() << ", salary: " << staff[i]->monthlyPay() << std::endl;
		}
	}
	

}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

