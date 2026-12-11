#include <iostream>


bool isleapyear(int a)
{
	if (a % 4 == 0 && (a % 100 != 0 || a % 400 == 0))
		return true;
	else
		return false;
}
	

int main()
{
	int a;
	std::cout << "Enter year: ";
	std::cin >> a;
	
	if (isleapyear(a))
		std::cout << a << " is a leap year." << std::endl;
	else
		std::cout << a << " is not a leap year." << std::endl;

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

