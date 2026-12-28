#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> names;          
    names.push_back("Jack");
    names.push_back("Jessica");
    names.push_back("Billy");

    std::cout << "人数: " << names.size() << std::endl;
        

    for (std::string s : names) {       
        std::cout << s << " ";
        
    }
    std::cout << std::endl;
    
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

