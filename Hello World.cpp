#include <iostream>

struct Book {
	std::string title;
	double price;
};

void printBook(const Book& book) {
	std::cout << "Title: " << book.title << std::endl;
	std::cout << "Price: $" << book.price << std::endl;
}

void discount(Book& book, double rate) {
	book.price = book.price * rate;
	if (book.price < 0) {
		book.price = 0;
	}
}

int main() {
	Book book;
	std::cout << "输入书名: ";
	std::cin >> book.title;
	std::cout << "输入价格: ";
	std::cin >> book.price;

	printBook(book);
	discount(book, 0.8); // 打折到原价的80%
	std::cout << "打折后: " << std::endl;
	printBook(book);

    return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

