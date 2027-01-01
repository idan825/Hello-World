#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> nums;
		while (true) {
			int num;
			std::cout << "Enter a number (or 0 to stop): ";
			std::cin >> num;
			if (num == 0) {
				break;
			}
			nums.push_back(num);
		}   

		std::cout << "Enter target number: ";
		int target;
		std::cin >> target;

		std::cout << "target count: " << std::count(nums.begin(), nums.end(), target) << std::endl;

		int i = 0;
		while (true) {
			auto it = std::find(nums.begin(), nums.end(), target);
			if (it != nums.end()) {
				nums.erase(it);
				i++;
			}
			else {
				break;
			}
		}

		std::cout << "target count after erase: " << i << std::endl;
		std::cout << "numbers left: ";
		for (const auto& n : nums) {
			std::cout << n << " ";
		}
		std::cout << std::endl;
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

