#include <iostream>

bool isprime(int n)
{
	if (n <= 1)
	{
		
		return false;
	}
	if (n <= 3)
	{
		std::cout << n << " is a prime number." << std::endl;
		return true;
	}
	if (n % 2 == 0 || n % 3 == 0)
	{
		return false;
	}
	for (int i = 5; i * i <= n; i += 6)
	{
		if (n % i == 0 || n % (i + 2) == 0)
		{
			return false;
		}
	}
	std::cout << n << " is a prime number." << std::endl;
	return true;
}

void countprime(int n)
{
	int count = 0;
	for (int i = 2; i <= n; i++)
	{
		if (isprime(i))
		{
			count++;
		}
	}
	std::cout << "There are " << count << " prime numbers between 1 and " << n << "." << std::endl;
}

	
int main()
{
	int n;
	std::cout << "Enter a number: ";
	std::cin >> n;
	countprime(n);

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

