#include <iostream>
#include <string>

class Bankaccount {
private:
	std::string name;
	double balance = 0.0;
	bool flag;
public:
	Bankaccount(std::string n, double b): name(n), balance(b), flag(true) {
		if (balance < 0) {
			std::cout << "初始余额不能为负数，账户创建失败。" << std::endl;
			balance = 0.0;	
			flag = false;
		}
		else {
			std::cout << "成功开户，账户名: " << name << "，初始余额: " << balance << std::endl;
		}
	}

	void deposit(double amount) {
		if (!flag) {
			return;
		}
		else if (amount <= 0) {
			std::cout << "存款金额必须大于零。" << std::endl;
			return;
		}
		else {
			balance += amount;
			std::cout << "成功存款: " << amount << "，余额: " << balance << std::endl;
		}
	}

	void withdraw(double amount) {
		if (!flag) {
			return;
		}
		else if (amount <= 0) {
			std::cout << "取款金额必须大于零。" << std::endl;
			return;
		}
		else if (amount > balance) {
			std::cout << "余额不足，无法取款。" << std::endl;
			return;
		}
		else {
			balance -= amount;
			std::cout << "成功取款: " << amount << "，余额: " << balance << std::endl;
		}
	}

	void print() {
		if (!flag) {
			std::cout << "账户未创建成功，无法打印信息。" << std::endl;
			return;
		}
		else {
			std::cout << "账户名: " << name << std::endl;
			std::cout << "账户余额: " << balance << std::endl;
		}
	}
};
int main() {
	Bankaccount account1("Jack", 1000.0);
	account1.deposit(500.0);
	account1.withdraw(200.0);
	account1.withdraw(2000.0);
	account1.deposit(-50.0);
	account1.print();
	Bankaccount account2("Rose", -100.0);
	account2.deposit(500.0);
	account2.withdraw(2000.0);
	account2.print();
	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

