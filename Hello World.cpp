#include <iostream>
#include <map>
#include <string>

int main()
{
    std::map<std::string, std::string> numbers;     
    numbers["Tom"] = "112012";
    numbers["Idan"] = "123000";
    numbers["Amy"] = "012333";   

    std::cout << "人数：" << numbers.size() << std::endl;
    std::cout << "Tom 的电话号码：" << numbers["Tom"] << std::endl;
       
    for (auto& p : numbers)        
    {
        std::cout << p.first << " : " << p.second << std::endl;
    }
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

