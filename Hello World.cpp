#include <iostream>
#include <string>

enum class Grade {
	A, B, C, D, F

};

Grade Gradeof(double score) {
	if (score >= 90) {
		return Grade::A;
	}
	else if (score >= 80) {
		return Grade::B;
	}
	else if (score >= 70) {
		return Grade::C;
	}
	else if (score >= 60) {
		return Grade::D;
	}
	else {
		return Grade::F;
	}
}

void printGrade(Grade grade) {
	switch (grade) {
	case Grade::A:
		std::cout << "A" << std::endl;
		break;
	case Grade::B:
		std::cout << "B" << std::endl;
		break;
	case Grade::C:
		std::cout << "C" << std::endl;
		break;
	case Grade::D:
		std::cout << "D" << std::endl;
		break;
	case Grade::F:
		std::cout << "F" << std::endl;
		break;
	default:
		std::cout << "Invalid grade" << std::endl;
		break;
	}
}

int main() {
	
	double score;
	std::cout << "Enter the score: ";
	std::cin >> score;	

	Grade grade = Gradeof(score);
	printGrade(grade);

	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

