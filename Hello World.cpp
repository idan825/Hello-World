#include <iostream>
#include <map>
#include <string>

int main()
{
    std::string n;
    std::map<std::string, int> numbers;  
    while (true) {
        std::cout << "请输入姓名：" << std::endl;
        std::cin >> n;
        if (n == "/end") {
            break;
        }
        numbers[n]++;
    }
       
    for (auto& p : numbers) {
        std::cout << "名字：" << p.first << "，出现次数：" << p.second << std::endl;
    }

    
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

