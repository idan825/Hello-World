#include <iostream>
#include <string>

class Rectangle {
private:
	double width;
	double height;
	bool valid;
public:
	Rectangle(double w, double h) : width(w), height(h), valid(true) {
		if (w < 0 || h < 0) {
			width = 0;
			height = 0;
			valid = false;
		}
	}
	double area() { return width * height; }
	double perimeter() { return 2 * (width + height); }
	void print() {
		if (!valid) {
			std::cout << "输入不符合规定，长宽不能为负数。" << std::endl;
			return;
		}
		std::cout << "面积是: " << area() << "，周长是: " << perimeter() << std::endl;
	}
};

int main() {
	Rectangle rect1(5.0, 3.0);
	Rectangle rect2(-2.0, 4.0); // 测试负数输入
	rect1.print();
	rect2.print();
	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

