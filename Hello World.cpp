#include <algorithm>
#include <iostream>
#include <vector>


void printScores(const std::vector<double>& scores) {
    for (double score : scores) {
        std::cout << score << ' ';
    }
    std::cout << '\n';
}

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
    if (num < 3) {
        std::cout << "分数太少，无法去掉最高分和最低分。" << std::endl;
    }
    
    else {
        std::sort(scores.begin(), scores.end());
        std::cout << "从小到大排序后：";
        printScores(scores);

        scores.erase(scores.begin() + num - 1);
        scores.erase(scores.begin());
        std::cout << "删掉最高和最低分后：";
        printScores(scores);

        double sum = 0;
        for (int j = 0; j < i - 3; j++) {
            sum += scores[j];
        }
        double average = sum / num - 2;
        std::cout << "均分为：" << average << std::endl;
        
    }


    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

