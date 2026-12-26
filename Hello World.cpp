#include <iostream>
#include <string>

class Shape {
public:
    virtual std::string name() const { return "Shape"; }
    virtual double area() const { return 0; }
    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    std::string name() const override { return "Circle"; }
    double area() const override { return 3.14159 * radius * radius; }
};

class Rectangle : public Shape {
private:
    double width;
    double height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    std::string name() const override { return "Rectangle"; }
    double area() const override { return width * height; }
};

class Triangle : public Shape {
private:
    double length;
    double height;
public:
    Triangle(double l, double h) : length(l), height(h) {}
    std::string name() const override { return "Triangle"; }
    double area() const override { return length * height / 2; }
};

void printArea(const Shape& s) {
    std::cout << s.name() << " area = " << s.area() << '\n';
}

int main() {
    Circle c(3);
    Rectangle r(5, 4);
    Triangle t(4, 6);
    Shape* shapes[3] = { &c, &r, &t };
    double sum = 0;

    for (int i = 0; i < 3; i++) {
        std::cout << "Name: " << shapes[i]->name() << ", Area: " << shapes[i]->area() << std::endl;
        sum += shapes[i]->area();
    }

    std::cout << "Total area: " << sum << std::endl;
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

