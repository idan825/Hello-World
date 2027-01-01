#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<std::string> names;
    std::vector<int> scores;
    std::string n;
    int a;
    while (true) {
        std::cout << "请输入姓名：" << std::endl;
        std::cin >> n;
	    if (n == "/end") {
            break;
        }
        names.push_back(n);
        std::cout << "请输入分数：" << std::endl;
        std::cin >> a;
		scores.push_back(a);
    }

	if (names.empty()) {
		std::cout << "没有输入学生信息。" << std::endl;
		return 0;
	}

	auto max = std::max_element(scores.begin(), scores.end());
	auto min = std::min_element(scores.begin(), scores.end());
    std::cout << "max: " << *max
        << " name: " << names[max - scores.begin()] << std::endl;
    std::cout << "min: " << *min
        << " name: " << names[min - scores.begin()] << std::endl;

    std::cout << "count of 100: " << std::count(scores.begin(), scores.end(), 100) << std::endl;

	std::cout << "Enter name to search: " << std::endl;
    std::string search_name;
    std::cin >> search_name;

    auto it = std::find(names.begin(), names.end(), search_name);
    if (it != names.end()) {
        std::cout << "Found " << *it << " with score " << scores[it - names.begin()] << std::endl;
    } else {
        std::cout << "Name not found." << std::endl;
    }

    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

