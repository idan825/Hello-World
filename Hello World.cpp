#include <iostream>
#include <string>

class Circle {
private:
       double radius;

public:
	Circle(double r) : radius(1) {
		setradius(r);
	}

	bool setradius(double r) {
		if (r > 0) {
			radius = r;
			return true;
		}
		else {
			return false;
		}
	}

	double getradius() const {
		return radius;
	}

	void area() const {
		double area = 3.14 * radius * radius;
		std::cout << "Area of the circle: " << area << std::endl;
	}

};

int main() {
    Circle c(2);
    c.area();
	if (c.setradius(-5)) {
		std::cout << "Radius updated successfully." << std::endl;
		c.area();
	}
	else {
		std::cout << "Failed to update radius. Radius must be positive." << std::endl;
	}
	if (c.setradius(3)) {
		std::cout << "Radius updated successfully." << std::endl;
		c.area();
	}
	else {
		std::cout << "Failed to update radius. Radius must be positive." << std::endl;
	}

    return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

