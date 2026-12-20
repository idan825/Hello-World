#include <iostream>
#include <string>

class Rectangle {
private: 
	double width;
	double height;
public:
	void setsize(double w, double h) {
		width = w;
		height = h;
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
	
	Rectangle rect1;
	std::cout << "请输入矩形的宽度: ";
	double w;
	std::cin >> w;
	std::cout << "请输入矩形的高度: ";
	double h;
	std::cin >> h;
	rect1.setsize(w, h);
	std::cout << "矩形的面积是: " << rect1.area(0) << std::endl;
	std::cout << "矩形的周长是: " << rect1.perimeter(0) << std::endl;
	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

