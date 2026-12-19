#include <iostream>

int main() {
    
	const double PI = 3.14159;
	double radius;
	std::cout << "Enter the radius of the circle: ";
	std::cin >> radius;
	//PI = 3.14; const赋值不能修改
	double area = PI * radius * radius;

    std::cout << "Area of the circle: " << area << std::endl;

    return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

