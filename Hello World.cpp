#include <iostream>
#include <string>

int main(){
	std::string name;
	std::getline(std::cin, name);
	
	std::cout << "Length of " << name << " is " << name.length() << std::endl;
	std::cout << "Capacity of " << name << " is " << name.capacity() << std::endl;
	std::cout << "Max size of " << name << " is " << name.max_size() << std::endl;	
	std::cout << "Size of " << name << " is " << sizeof(name) << std::endl;	
	std::cout << "First character of " << name << " is " << name[0] << std::endl;
	std::cout << "Last character of " << name << " is " << name[name.length() - 1] << std::endl;	
	std::cout << "Size of char is " << sizeof(char) << std::endl;
	std::cout << "Size of string is " << sizeof(std::string) << std::endl;	
	std::cout << "Size of int is " << sizeof(int) << std::endl;
	
	return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

