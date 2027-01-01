#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> nums = { 5, 12, 7, 12, 20, 7, 12 };

    auto it = std::find(nums.begin(), nums.end(), 12);
    if (it != nums.end()) {
        std::cout << "12 first appears at index " << it - nums.begin() << std::endl;
    }
    else {
        std::cout << "12 not found" << std::endl;
    }

    std::cout << "count of 12: " << std::count(nums.begin(), nums.end(), 12) << std::endl;

    auto missing = std::find(nums.begin(), nums.end(), 99);
    if (missing == nums.end()) {
        std::cout << "99 not found" << std::endl;
    }

    
    if (!nums.empty()) {
        auto best = std::max_element(nums.begin(), nums.end());
        auto worst = std::min_element(nums.begin(), nums.end());

        std::cout << "max: " << *best
            << " at index " << best - nums.begin() << std::endl;
        std::cout << "min: " << *worst
            << " at index " << worst - nums.begin() << std::endl;
    }

    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

