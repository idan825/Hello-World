#include <iostream>
#include <fstream>
#include <string>

int main()
{
    std::ofstream out("data.txt");   
    if (!out) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    while (true) {
		int score;
		std::cout << "请输入成绩（输入-1结束）：";
		std::cin >> score;
		if (score == -1) {
			break;
		}
        out << score << std::endl;
    }
    out.close();   
    std::cout << "已写入 data.txt" << std::endl;

   
    std::ifstream in("data.txt");   
    if (!in) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    
    int score;
	int sum = 0, count = 0;
	int max = -1;
	while (in >> score) {
		std::cout << "读取成绩：" << score << std::endl;
		sum += score;
        count++;
		if (score > max) {
			max = score;
		}
	}
    in.close();
	if (count == 0) {
		std::cout << "没有读取到成绩。" << std::endl;
		return 1;
	}
	double average = static_cast<double>(sum) / count;
    std::cout << "最高成绩：" << max << std::endl;
    std::cout << "平均成绩：" << average << std::endl;
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

