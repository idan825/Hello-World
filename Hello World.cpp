#include <iostream>
#include <fstream>
#include <string>
#include <map>

int main()
{
    std::ofstream out("score.txt");   
    if (!out) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    while (true) {
		std::string name;
		int score;
		std::cout << "请输入姓名（输入/end 结束）：";
		std::cin >> name;
		if (name == "/end") {
			break;
		}
		std::cout << "请输入成绩：";
		std::cin >> score;
		out << name << " ";
        out << score << std::endl;
    }
    out.close();   
    std::cout << "已写入 score.txt" << std::endl;

   
    std::ifstream in("score.txt");   
    if (!in) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    std::map<std::string, int> scores;
	std::string name;
	int score;
	
    
	while (in >> name >> score) {
		scores[name] = score;
	}
	in.close();

	int sum = 0;
	int max = -1;
	std::string maxName;
	for (const auto& p : scores) {
		sum += p.second;
		if (p.second > max) {
			max = p.second;
			maxName = p.first;
		}
	}
	double average = static_cast<double>(sum) / scores.size();
	
	if (scores.empty()) {
		std::cout << "没有读取到成绩。" << std::endl;
		return 1;
	}

	std::string n;
	std::cout << "输入需要查询的姓名：";
	std::cin >> n;
	if (scores.count(n) > 0) {
		std::cout << n << " 的成绩为：" << scores[n] << std::endl;
	}
	else {
		std::cout << n << " 不在名单中。" << std::endl;
	}
	if (!scores.empty()) {
		std::cout << "所有成绩如下：" << std::endl;
		for (const auto& p : scores) {
			std::cout << p.first << ": " << p.second << std::endl;
		}
	}
	for (const auto& p : scores) {
		if (p.second == max) {
			std::cout << "最高分：" << p.second << "，对应姓名：" << p.first << std::endl;
		}
	}
		
	std::cout << "平均成绩：" << average << std::endl;
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

