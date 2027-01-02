#include <iostream>
#include <fstream>
#include <string>

int main()
{
    std::ofstream out("note.txt");   
    if (!out) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    out << "Standing in the eye of the storm"  << std::endl;
    out << "I don't wanna live forever" << std::endl;
    out << "Cao jie zhi" << std::endl;
    out.close();   
    std::cout << "已写入 note.txt" << std::endl;

   
    std::ifstream in("note.txt");   
    if (!in) {
        std::cout << "文件打开失败！" << std::endl;
        return 1;
    }
    
    std::string line;
    while (std::getline(in, line)) {
        std::cout << line << std::endl;
    }
    in.close();
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

