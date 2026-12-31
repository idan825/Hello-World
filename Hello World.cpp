#include <iostream>
#include <map>
#include <string>

int main()
{
    std::string n;
    int s;
    std::map<std::string, int> scores;
    while (true) {
        std::cout << "请输入姓名：" << std::endl;
        std::cin >> n;
        if (n == "/end") {
            break;
        }

        if (scores.count(n) > 0)   
        {
            std::cout << n << " 已有旧成绩" << scores[n] << "，将被覆盖" << std::endl;
        }
              
        std::cout << "请输入成绩：" << std::endl;
        std::cin >> s;
        scores[n] = s;
        
    }
    if (scores.size() == 0) {
        std::cout << "暂无学生" << std::endl;
        return 0;
    }

    std::string name;
    std::cout << "请输入查找的人的名字：" << std::endl;
    std::cin >> name;
    if (scores.count(name) > 0)  
    {
        std::cout << name << " 的分数：" << scores[name] << std::endl;
    }
    else
    {
        std::cout << name << " 不在名单里" << std::endl;
    }

    int max = 0;
    int sum = 0;
    for (auto& p : scores) {
        std::cout << "名字：" << p.first << "，分数：" << p.second << std::endl;
        sum += p.second;
        if (p.second > max) {
            max = p.second;
        }
    }

    for (auto& p : scores) {
        if (p.second == max) {
            std::cout << "最高分：" << p.second << "，对应姓名：" << p.first << std::endl;
        }
    }
       
    double average = double(sum) / scores.size();
    std::cout << "均分为：" << average << std::endl;


    
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

