#include <iostream>
#include <string>
#include <cmath>

class Bankaccount {
private:
	std::string owner;
	double balance;

public:
	Bankaccount(const std::string& n, double b) : owner(n), balance(b) {
		if (b < 0) {
			std::cout << "Initial balance cannot be negative. Setting balance to 0." << std::endl;
			balance = 0;
		}
	}

	const std::string& getOwner() const {
		return owner;
	}

	double getBalance() const {
		return balance;
	}

	void deposit(double amount) {
		if (amount > 0) {
			balance += amount;
		}
		else {
			return;
		}
	}

	void print() {
		std::cout << "Name:" << getOwner() << ", Balance:" << getBalance() << std::endl;
	}

};

class SavingsAccount : public Bankaccount {
private:
	double interestRate;

public:
	SavingsAccount(const std::string& n, double b, double i): Bankaccount (n, b), interestRate (i){}

	void addInterest() {
		if (interestRate > 0) {
			deposit(getBalance() * interestRate);
		}

		else {
			std::cout << "Wrong InterestRate input !" << std::endl;
			return;
		}
		
	}


};

int main() {

	SavingsAccount ac1("Jack", 10000, 0.03);
	ac1.addInterest();
	ac1.print();
	ac1.addInterest();
	ac1.print();
		
}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

