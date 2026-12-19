#include <iostream>

void countnormal()
{
	int count = 0;
	count++;
	std::cout << "countnormal = " << count << std::endl;
}

void countstatic()
{
	static int count = 0;
	count++;
	std::cout << "countstatic = " << count << std::endl;
}

int main() {
    
	countnormal();
	countnormal();
	countnormal();
	countstatic();
	countstatic();
	countstatic();

    return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

