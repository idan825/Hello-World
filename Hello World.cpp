#include <algorithm>
#include <iostream>
#include <vector>

void printNums(const std::vector<int>& nums) {
    for (int num : nums) {
        std::cout << num << ' ';
    }
    std::cout << '\n';
}

int main() {
    std::vector<int> nums = { 5, 1, 4 };

    std::cout << "原来：";
    printNums(nums);

    nums.insert(nums.begin() + 2, 3);
    std::cout << "插入 3 后：";
    printNums(nums);

    nums.erase(nums.begin());
    std::cout << "删掉下标 0 后：";
    printNums(nums);

    std::sort(nums.begin(), nums.end());
    std::cout << "从小到大排序后：";
    printNums(nums);

    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

