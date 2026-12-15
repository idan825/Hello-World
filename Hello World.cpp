#include <iostream>
#include <string>


bool isPalindrome(const std::string& str) {
	int left = 0;
	int right = str.length() - 1;
	while (left < right) {
		if (str[left] != str[right]) {
			return false;
		}
		left++;
		right--;
	}
	return true;
}

int main(){
	std::string sent;
	std::cin >> sent;

	if (isPalindrome(sent)) {
		std::cout << "The string is a palindrome." << std::endl;
	}
	else {
		std::cout << "The string is not a palindrome." << std::endl;
	}

	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

