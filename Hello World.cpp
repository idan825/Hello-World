#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<double> scores;
    int i = 1;
    while (true) {
        double a;
        std::cout << "请输入第 " << i << " 个人的分数：" << std::endl;
        std::cin >> a;
        if (a == -1) {
            break;
        }
        scores.push_back(a);
        i++;
       
    }
    
    
    int num = scores.size();
    double sum = 0;
    for (int j = 0; j < i - 1; j++) {
        sum += scores[j];
    }
    double average = sum / num;
    std::cout << "均分为：" << average << std::endl;
    int a = 0;
    for (int j = 0; j < i - 1; j++) {
        if (scores[j] > average) {
            std::cout <<"第 "<< j+1 << " 个人的分数高于均分，分数为：" << scores[j] << std::endl;
            a++;
        }
    }
    std::cout << "高于平均分的一共：" << a << "人" << std::endl;
    
    
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

