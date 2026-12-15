#include <iostream>
#include <string>

int main(){
	std::string sent;
	std::getline(std::cin, sent);

	int sum = 0;
	
	for (int i = 0; i < sent.length(); i++) {
		if (sent[i] >= 'a' && sent[i] <= 'z') {
			sent[i] = sent[i] - 32;
		}
	}
	for (int i = 0; i < sent.length(); i++){
		if (sent[i] == 'a' || sent[i] == 'e' || sent[i] == 'i' || sent[i] == 'o' || sent[i] == 'u' || sent[i] == 'A' || sent[i] == 'E' || sent[i] == 'I' || sent[i] == 'O' || sent[i] == 'U')
		{
			sum++;
		}

	}

	std::cout << sent << std::endl;	
	std::cout << "Number of vowels: " << sum << std::endl;	
	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

