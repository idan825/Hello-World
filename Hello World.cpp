#include <iostream>
#include <vector>
#include <string>

struct Student
{
    std::string name;
    int score;
};

int main() {
    std::vector<Student> classlist;
    std::string n;
    int a;
    while (true) {
        std::cout << "请输入姓名：" << std::endl;
        std::cin >> n;
        if (n == "/end") {
            break;
        }
        std::cout << "请输入分数：" << std::endl;
        std::cin >> a;
        classlist.push_back({ n, a });
    }

    int max = 0;
    int sum = 0;
        
    for (int i = 0; i < classlist.size(); i++) {
        sum += classlist[i].score;
        if (classlist[i].score > max) {
            max = classlist[i].score;
        }
    }

    for (int i = 0; i < classlist.size(); i++) {
        if (classlist[i].score == max) {
            std::cout << "最高分姓名：" << classlist[i].name << "，分数为：" << classlist[i].score << std::endl;
        }
    }

    std::cout << "均分为：" << double(sum) / classlist.size() << std::endl;
            
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

