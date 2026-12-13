#include <iostream>

int main(){

	double num[8];
	double sum = 0, k=0;
	double revnum[8];
	
	for (int i = 0; i < 8; i++) {
		std::cout << "请输入第" << i + 1 << "个成绩: ";
		std::cin >> num[i];
		sum += num[i];
	}

	std::cout << "平均分是: " << sum / 8 << std::endl;

	for (int i = 0; i < 8; i++) {
		if (num[i] > sum / 8) {
			k++;
		}
	}
	std::cout << "高于平均分的成绩有: " << k << "个" << std::endl;	

	for (int i = 0; i < 8; i++) {
		revnum[i] = num[7 - i];
	}

	for (int i = 0; i < 8; i++) {
		std::cout <<  revnum[i] << std::endl;
	}
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

