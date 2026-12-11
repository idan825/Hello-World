#include <iostream>


double maxofthree(double a, double b, double c)
{
	double max = a;
	if (b > max)
		max = b;
	if (c > max)
		max = c;
	return max;
}

void printmaxofthree(double a, double b, double c)
{
	double max = maxofthree(a, b, c);
	std::cout << "The maximum of " << a << ", " << b << " and " << c << " is: " << max << std::endl;
}

int main()
{
	double a, b, c;
	std::cout << "Enter num1: ";
	std::cin >> a;
	std::cout << "Enter num2: ";
	std::cin >> b;
	std::cout << "Enter num3: ";
	std::cin >> c;
	printmaxofthree(a, b, c);

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

