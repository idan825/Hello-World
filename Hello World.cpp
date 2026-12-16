#include <iostream>
#include <string>

struct Student {
	std::string name;
	double score;
};	

int main() {

	Student classlist[5];
	double sum = 0, best = 0;
	
	for (int i = 0; i < 5; i++) {
		std::cout << "请输入第" << i + 1 << "个学生的信息: " << std::endl;
		std::cout << "姓名: ";
		std::cin >> classlist[i].name;
		std::cout << "成绩: ";
		std::cin >> classlist[i].score;
		sum += classlist[i].score;
		if (classlist[i].score > best || i == 0) {
			best = classlist[i].score;
		}	
	}

	std::cout << "平均成绩为: " << sum / 5 << std::endl;
	std::cout << "最高成绩为: " << best << std::endl;
	

	return 0;	
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

