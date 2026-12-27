#include <iostream>

class Fraction {
private:
	int num;
	int den;
public:
	Fraction(int n, int d) : num(n), den(d) {
		if (den == 0) {
			den = 1;
			std::cout << "分母不能为0，已置1。" << std::endl;
		}
	}

	int getnum() const { return num; }
	int getden() const { return den; }

	Fraction operator+ (const Fraction& other) const {
		return Fraction(num * other.den + den * other.num, den * other.den);
	}

	bool operator==(const Fraction& other) const{
		return num * other.den == den * other.num;
	}
};

std::ostream& operator<<(std::ostream& out, const Fraction& f) {
	out <<  f.getnum() << "/" << f.getden() ;
	return out;
}

int main() {
	Fraction f1(1, 2);
	Fraction f2(1, 3);
	Fraction f3 = f1 + f2;
	Fraction f4(2, 4);
	std::cout << "f1 = " << f1 << std::endl;
	std::cout << "f2 = " << f2 << std::endl;
	std::cout << "f1 + f2 = " << f3 << std::endl;
		
	if (f4 == f1) {
		std::cout << "f4 == f1" << std::endl;
	}
	else {
		std::cout << "f4 != f1" << std::endl;
	}

	if (f2 == f1) {
		std::cout << "f2 == f1" << std::endl;
	}
	else {
		std::cout << "f2 != f1" << std::endl;
	}
	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

