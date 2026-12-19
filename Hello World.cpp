#include <iostream>

int countabove(const int* scores, int n, int line) {

	int j = 0;
	if (scores == nullptr) {
		return -1;
	}
	else {
		for (int i = 0; i < n; i++) {
			if (scores[i] > line) {
				j++;
			}
		}
		return j;
	}
	
}

void addall(int* scores, int n, int bonus) {
	if (scores == nullptr) {
		return;
	}
	for (int i = 0; i < n; i++) {
		scores[i] += bonus;
		if (scores[i] > 100) {
			scores[i] = 100;
		}
	}
}//这里需要对成绩进行加分操作，所以不需要const修饰符

int main() {
	
	int scores[6];
	for (int i = 0; i < 6; i++) {
		std::cout << "请输入第" << i + 1 << "个学生的成绩：";
		std::cin >> scores[i];
	}

	int count = countabove(scores, 6, 90);
	if (count == -1) {
		std::cout << "输入的成绩数组为空或长度不合法" << std::endl;
	}
	else {
		std::cout << "高于90分的学生人数: " << count << std::endl;
	}

	addall(scores, 6, 5);
	for (int i = 0; i < 6; i++) {
		std::cout << "第" << i + 1 << "个学生的成绩: " << scores[i] << std::endl;
	}
		
	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

