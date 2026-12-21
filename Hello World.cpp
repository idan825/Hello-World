#include <iostream>
#include <string>

class Rectangle {
private:
	double width;
	double height;
public:
	Rectangle (double w, double h):	width(w), height(h) {
			if (w < 0 || h < 0) {
			width = 0;
			height = 0;
		}
	}

double area(double s) {
		s = width * height;
		return s;
}

double perimeter(double p) {
	p = 2 * (width + height);
	return p;
}


};

int main() {
	Rectangle rect1(5.0, 3.0);
	Rectangle rect2(-2.0, 4.0); // 测试负数输入
	if (rect1.area(0) == 0 || rect1.perimeter(0) == 0) {
		std::cout << "矩形1的面积或周长为零，请检查输入的宽度和高度是否为负数。" << std::endl;
		return 1;
	}
	else {
		std::cout << "矩形1的面积是: " << rect1.area(0) << std::endl;
		std::cout << "矩形1的周长是: " << rect1.perimeter(0) << std::endl;
	}
	if (rect2.area(0) == 0 || rect2.perimeter(0) == 0) {
		std::cout << "矩形2的面积或周长为零，请检查输入的宽度和高度是否为负数。" << std::endl;
		return 1;
	}
	else {
		std::cout << "矩形2的面积是: " << rect2.area(0) << std::endl;
		std::cout << "矩形2的周长是: " << rect2.perimeter(0) << std::endl;
	}
	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

