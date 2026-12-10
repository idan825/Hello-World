#include <iostream>

int main()
{
	double n, sum=0;
	int i = 0;	
	
	
	while (true) {
		std::cout << "请输入成绩: ";
		std::cin >> n;
		if (n == -1)
		{
			break;
		}
		else if(n < 0 || n > 100)
		{
			std::cout << "输入错误，请重新输入成绩:\n";
			continue;
		}
			
			sum = sum + n;
			i++;
					
	}

	if (i == 0)
	{
		std::cout << "没有输入成绩，无法计算平均值" << std::endl;
		
	}

	else 
	{
		std::cout <<"一共输入了" << i <<"个成绩，平均成绩为: " << sum / i << "，总分为" << sum << std::endl;
		
	}

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

