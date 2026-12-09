#include <iostream>

int main()
{
	int i, sum = 0;

	for (i = 1; i <= 50; i++)
	{
		sum = sum + i;	
	}

	std::cout << "1到50的和为：" << sum << std::endl;	
    
	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

