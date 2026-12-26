#include <iostream>
#include <string>
#include <cmath>

class Entity {
public:
	virtual std::string name() const = 0;
	virtual double length() const = 0;
	virtual ~Entity() = default;
};

class Point : public Entity {
private:
	double x;
	double y;
public:
	Point(double x1, double y1): x(x1), y(y1) {}
	std::string name() const override {
		return "Point";
	}
	double length() const override {
		return 0;
	}
};

class Line : public Entity {
private:
	double x1, x2;
	double y1, y2;
public:
	Line(double X1, double Y1, double X2, double Y2) : x1(X1), y1(Y1), x2(X2), y2(Y2) {}
	std::string name() const override {
		return "Line";
	}
	double length() const override {
		return std::sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
	}
};

class Circle : public Entity {
private:
	double r;
public:
	Circle(double R) : r(R) {}
	std::string name() const override {
		return "Circle";
	}
	double length() const override {
		return 2 * 3.14159 * r;
	}
};

int main() {
	Point p(3, 5);
	Line l(0, 0, 3, 4);
	Circle c(1);
	Entity* group[3] = { &p, &l, &c };
	double sum = 0;
	for (int i = 0; i < 3; i++) {
		std::cout << group[i]->name() << ", Length: " << group[i]->length() << std::endl;
		sum += group[i]->length();
	}

	std::cout << "Total length: " << sum << std::endl;
}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

