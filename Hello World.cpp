#include <iostream>
#include <string>
#include <cmath>

class Point {
private:
	double x;
	double y;

public:
	Point(double x1, double y1) : x(x1), y(y1) {}

	double getX() const {
		return x;
	}

	double getY() const {
		return y;
	}

	void setX(double x) {
		this->x = x;
	}

	void setY(double y) {
		this->y = y;
	}

	void moveby(double dx, double dy) {
		x += dx;
		y += dy;
	}

	double distanceTo(const Point& other) const {
		double dx = x - other.x;
		double dy = y - other.y;
		return std::sqrt(dx * dx + dy * dy);
	}
};

int main() {
	Point p1(0, 0);
	Point p2(3, 4);
	std::cout << "Distance between p1 and p2: " << p1.distanceTo(p2) << std::endl;
	p1.moveby(1, 1);
	std::cout << "New position of p1: (" << p1.getX() << ", " << p1.getY() << ")" << std::endl;	
	std::cout << "Distance between p1 and p2 after moving p1: " << p1.distanceTo(p2) << std::endl;

}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

