#include <algorithm>
#include <iostream>
#include <vector>


void printTasks(const std::vector<std::string>& tasks) {
    int i = 1;
    for (std::string task : tasks) {
        std::cout << i << ". " << task << ' ';
        i++;
    }
    std::cout << '\n';
}

int main() {
    std::vector<std::string> tasks = { "Excercise", "PCgames", "Reading"};
    
    while (true) {
        printTasks(tasks);
        int a;
        std::cout << "请输入指令：\n" << "1：在末尾添加一件事；2：输入插入位置和事项名，插入该位置；3：输入位置，删掉该位置事项；0：退出。" << std::endl;
        std::cin >> a;
        if (a == 0) {
            break;
        }

        else if (a == 1) {
            std::string b;
            std::cout << "输入需要在末尾插入的事件：" << std::endl;
            std::cin >> b;
            tasks.insert(tasks.begin() + tasks.size(), b);
        }

        else if (a == 2) {
            std::string b;
            std::cout << "输入需要插入的事件：" << std::endl;
            std::cin >> b;
            int c;
            std::cout << "输入需要插入的位置：" << std::endl;
            std::cin >> c;
            if (c > 0 && c <= tasks.size() + 1) {
                tasks.insert(tasks.begin() + (c - 1), b);
            }
            else {
                std::cout << "输入不合法。" << std::endl;
                continue;
            }
        }

        else if (a == 3) {
            int b;
            std::cout << "输入需要删除的事件的位置：" << std::endl;
            std::cin >> b;
            if (b > 0 && b < tasks.size() + 1) {
                tasks.erase(tasks.begin() + b - 1);
            }
            else {
                std::cout << "输入不合法。" << std::endl;
                continue;
            }
        }

        else {
            std::cout << "请输入正确的指令！" << std::endl;
            continue;
        }
    }
    


    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

