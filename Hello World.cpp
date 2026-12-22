#include <iostream>
#include <string>

enum class WithdrawResult {
	Success,
	InvalidAmount,      // 金额 <= 0
	InsufficientFunds,  // 余额不足
	AccountInvalid      // 账户本身不合法
};

enum class DepositResult {
	Success,
	InvalidAmount,      // 金额 <= 0
	AccountInvalid      // 账户本身不合法
};

class Bankaccount {
private:
	std::string name;
	double balance = 0.0;
	bool flag;
public:
	Bankaccount(std::string n, double b) : name(n), balance(b), flag(true) {
		if (balance < 0) {
			std::cout << "初始余额不能为负数，账户创建失败。" << std::endl;
			balance = 0.0;
			flag = false;
		}
		else {
			std::cout << "成功开户，账户名: " << name << "，初始余额: " << balance << std::endl;
		}
	}

	DepositResult deposit(double amount) {
		if (!flag) {
			return DepositResult::AccountInvalid;
		}
		else if (amount <= 0) {
			return DepositResult::InvalidAmount;
		}
		else {
			balance += amount;
			return DepositResult::Success;
		}
	}

	WithdrawResult withdraw(double amount) {
		if (!flag) {
			return WithdrawResult::AccountInvalid;
		}
		else if (amount <= 0) {
			return WithdrawResult::InvalidAmount;
		}
		else if (amount > balance) {
			return WithdrawResult::InsufficientFunds;
		}
		else {
			balance -= amount;
			return WithdrawResult::Success;
		}
	}

	double getBalance() const {
		return balance;
	}

	std::string getName() const {
		return name;
	}

	void judgedeposit(DepositResult depositResult) {
		switch (depositResult) {
		case DepositResult::Success:
			std::cout << "存款成功。" << std::endl;
			break;
		case DepositResult::InvalidAmount:
			std::cout << "存款金额无效。" << std::endl;
			break;
		case DepositResult::AccountInvalid:
			std::cout << "账户无效。" << std::endl;
			break;
		}
	}

	void judgewithdraw(WithdrawResult withdrawResult) {
		switch (withdrawResult) {
		case WithdrawResult::Success:
			std::cout << "取款成功。" << std::endl;
			break;
		case WithdrawResult::InvalidAmount:
			std::cout << "取款金额无效。" << std::endl;
			break;
		case WithdrawResult::InsufficientFunds:
			std::cout << "余额不足，无法取款。" << std::endl;
			break;
		case WithdrawResult::AccountInvalid:
			std::cout << "账户无效。" << std::endl;
			break;
		}
	}	
};
int main() {
	Bankaccount account1("Jack", 100.0);
	DepositResult depositResult = account1.deposit(50.0);
	account1.judgedeposit(depositResult);
	std::cout << "当前余额: " << account1.getBalance() << std::endl;
	WithdrawResult withdrawResult = account1.withdraw(200.0);
	account1.judgewithdraw(withdrawResult);
	std::cout << "当前余额: " << account1.getBalance() << std::endl;
	WithdrawResult withdrawResult2 = account1.withdraw(30.0);
	account1.judgewithdraw(withdrawResult2);
	std::cout << "当前余额: " << account1.getBalance() << std::endl;
	DepositResult depositResult2 = account1.deposit(-10.0);
	account1.judgedeposit(depositResult2);
	std::cout << "当前余额: " << account1.getBalance() << std::endl;

	return 0;
}



// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

