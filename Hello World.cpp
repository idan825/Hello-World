#include <iostream>
#include <string>

int main() {
	
	int x = 10;
	std::cout << x << std::endl;
	{int x = 20;
	std::cout << x << std::endl; }
	std::cout << x << std::endl;
	


	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

