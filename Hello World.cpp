#include <iostream>

int main()
{
	int n, i=37, sum=1;
	A: std::cout << "请输入一个整数: ";
	std::cin >> n;
	
	while (i < n) {
		std::cout << "猜大了" <<  std::endl;
		sum++;
		goto A;
	}
	
	while (i > n) {
		std::cout << "猜小了" << std::endl;
		sum++;
		goto A;
	}

	while (i == n) {
		std::cout << "恭喜你猜对了," << "你总共猜了" << sum << "次" << std::endl;
		break;
	}
	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

