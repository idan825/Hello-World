#include <iostream>

void swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main() {

	int x, y;
	int* p = &x;	
	int* q = &y;

	std::cout << "请输入第一个整数: ";
	std::cin >> x;
	std::cout << "请输入第二个整数: ";
	std::cin >> y;

	swap(p, q);

	std::cout << "交换后的值为: " << x << " 和 " << y << std::endl;	

	return 0;	
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

