#include <iostream>


void swap(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}

void sortthree(int& a, int& b, int& c)
{
	if (a > b)
		swap(a, b);
	if (a > c)
		swap(a, c);
	if (b > c)
		swap(b, c);
}
	

int main()
{
	int i, j, k;
	std::cout << "Enter num1:";
	std::cin >> i;
	std::cout << "Enter num2:";
	std::cin >> j;
	std::cout << "Enter num3:";
	std::cin >> k;

	sortthree(i, j, k);
	std::cout << "After sorting: " << i << " " << j << " " << k << std::endl;	

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

