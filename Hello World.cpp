#include <iostream>
#include <string>

enum class OrderStatus {
	Pending, Paid, Shipped, Delivered, Cancelled
};

struct Order {
	int id;
	std::string customerName;
	OrderStatus status;
};

void advance(Order &order) {
	switch (order.status) {
	case OrderStatus::Pending:
		order.status = OrderStatus::Paid;
		std::cout << "Order is paid" << std::endl;
		break;
	case OrderStatus::Paid:
		order.status = OrderStatus::Shipped;
		std::cout << "Order is on the ship." << std::endl;
		break;
	case OrderStatus::Shipped:
		order.status = OrderStatus::Delivered;
		std::cout << "Order is already delivered." << std::endl;
		break;
	case OrderStatus::Delivered:
		std::cout << "Order is already delivered." << std::endl;
		break;
	case OrderStatus::Cancelled:
		std::cout << "Order is cancelled and cannot be advanced." << std::endl;
		break;
	default:
		std::cout << "Unknown order status." << std::endl;
		break;
	}
}




int main() {
	
	Order order1;
	int statusInput;
	std::cout << "Enter order ID: ";
	std::cin >> order1.id;
	std::cout << "Enter customer name: ";
	std::cin >> order1.customerName;
	std::cout << "Enter order status (0: Pending, 1: Paid, 2: Shipped, 3: Delivered, 4: Cancelled): ";
	std::cin >> statusInput;
	if (statusInput >= 0 && statusInput <= 4) {
		order1.status = static_cast<OrderStatus>(statusInput);
	}
	else {
		std::cout << "Invalid status input. Setting status to Pending." << std::endl;
		order1.status = OrderStatus::Pending;
	}

	advance(order1);
	advance(order1);
	


	return 0;
}
	
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

