#include <iostream>

int main()
{
	double num1, num2;
	std::cout << "输入第一个数字\n";
	std::cin >> num1;
	std::cout << "输入第二个数字\n";
	std::cin >> num2;

	if (num1 > num2 ){
		std::cout << num1 << "更大" << std::endl;
	}
	else if (num2 > num1) {
		std::cout << num2 << "更大" << std::endl;
	}
	else {
		std::cout << "两个数字相等" << std::endl;
	}

	
	return 0;


    
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

