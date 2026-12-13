#include <iostream>

int main(){

	double num[10];
	double max = 0, min = 0;
	for (int i = 0; i < 10; i++) {
		std::cout << "请输入第" << i + 1 << "个数字: ";
		std::cin >> num[i];
		if (num[i] > max) {
			max = num[i];
		}
		if (num[i] < min || i == 0) {
			min = num[i];
		}
	}
	std::cout << "这10个数字中的最大值是: " << max << std::endl;
	std::cout << "这10个数字中的最小值是: " << min << std::endl;

	for (int i = 0; i < 10; i++) {
		if (num[i] == max) {
			std::cout << "最大值是第" << i + 1 << "个数" << std::endl;
		}
		if (num[i] == min) {
			std::cout << "最小值是第" << i + 1 << "个数" << std::endl;
		}
	}

	

}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

