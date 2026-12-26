#include <iostream>
#include <string>

class Payment {
public:
	virtual std::string name() const = 0;
	virtual double fee(double amount) const = 0;
	virtual ~Payment() = default;
};

class Wechat : public Payment {
private:
	double rate = 0.002;
public:
	std::string name() const override {
		return "Wechat";
	}

	double fee(double amount) const override {
		return amount * rate;
	}
};

class Alipay : public Payment {
private:
	double rate = 0.001;
public:
	std::string name() const override {
		return "Alipay";
	}

	double fee(double amount) const override{
		return amount * rate;
	}
};

class Cash : public Payment {
private:
	double rate = 0;
public:
	std::string name() const override {
		return "Cash";
	}

	double fee(double amount) const override {
		return amount * rate;
	}
};

int main() {
	Wechat w;
	Alipay a;
	Cash c;
	Payment* pay[3] = { &w, &a, &c };
	double sum = 0;
	for (int i = 0; i < 3; i++) {
		std::cout << "支付方式为：" << pay[i]->name() << "，手续费为：" << pay[i]->fee(1000) << "元" << std::endl;
		sum += pay[i]->fee(1000);
	}

	std::cout << "手续费一共：" << sum << "元" << std::endl;

}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

