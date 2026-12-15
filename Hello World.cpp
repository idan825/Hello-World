#include <iostream>

int main() {

	int num[5];
	int* p = num;
	int sum = 0, max = 0;
	

	std::cout << "请输入第一个成绩: ";
	std::cin >> num[0];
	std::cout << "请输入第二个成绩: ";
	std::cin >> num[1];
	std::cout << "请输入第三个成绩: ";	
	std::cin >> num[2];	
	std::cout << "请输入第四个成绩: ";	
	std::cin >> num[3];	
	std::cout << "请输入第五个成绩: ";
	std::cin >> num[4];	

	for (int i = 0; i < 5; i++) {
		sum = sum + *(p + i);
		if (*(p + i) > max || i == 0) {
			max = *(p + i);
		}
	}

	std::cout << "五个成绩的总和为: " << sum << std::endl;
	std::cout << "五个成绩中的最高分为: " << max << std::endl;	

	return 0;	
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

