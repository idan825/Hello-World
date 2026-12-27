#include <iostream>
#include <cmath>

class Vector2D {
private:
    double x;
    double y;

public:
    Vector2D(double x_, double y_) : x(x_), y(y_) {}

    double getX() const { return x; }
    double getY() const { return y; }
       
    Vector2D operator+(const Vector2D& other) const {
        return Vector2D(x + other.x, y + other.y);
    }
      
    Vector2D operator*(double scale) const {
        return Vector2D(x * scale, y * scale);
    }

    double length() const {
        return std::sqrt(x * x + y * y);
    }
};

std::ostream& operator<<(std::ostream& out, const Vector2D& p) {
    out << "(" << p.getX() << ", " << p.getY() << ")";
    return out;
}

Vector2D operator*(double scale, const Vector2D& v) {
    return v * scale;
}//2 * v 左边是 double，不是 Vector2D 对象，成员函数管不了，所以写类外自由函数。

int main() {
    Vector2D v1(1, 2);
    Vector2D v2(2, 2);
    Vector2D v3 = v1 + v2;
    Vector2D v4 = 2 * v3;
    Vector2D v5 = v3 * 2;

    std::cout << "v1 = " << v1 << std::endl;
    std::cout << "v2 = " << v2 << std::endl;
    std::cout << "v1 + v2 = " << v3 << std::endl;
    std::cout << "v4 = " << v4 << std::endl;
    std::cout << "v5 = " << v5 << std::endl;
    std::cout << "Length of v3 = " << v3.length() << std::endl;
    
    return 0;
}
// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

