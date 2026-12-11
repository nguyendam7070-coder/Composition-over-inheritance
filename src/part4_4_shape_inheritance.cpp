// part4_4_shape_inheritance.cpp
// Họ và tên: Đàm Trung Nguyên
// MSSV: 25120393
// Minh họa Phần 4.4: Kế thừa hợp lý với quan hệ IS-A (Shape)

#include <iostream>
#include <vector>

// lớp thuần ảo
class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

// IS-A: Circle là một shape
class Circle : public Shape {
    double radius;
public:
    explicit Circle(double r) : radius(r) {}
    double area() const override {
        return 3.14159 * radius * radius;
    }
};

// IS-A: Rectangle là một shape
class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double area() const override {
        return width * height;
    }
};

// làm việc đa hình qua shape mà không cần biết lớp cụ thể
double totalArea(const std::vector<Shape*>& shapes) {
    double sum = 0.0;
    for (const Shape* s : shapes) {
        sum += s->area();
    }
    return sum;
}

int main() {
    std::cout << "Họ và tên: Đàm Trung Nguyên | MSSV: 25120393\n";
    Circle c(2.0);
    Rectangle r(3.0, 4.0);
    std::vector<Shape*> shapes = {&c, &r};
    std::cout << "Tổng diện tích: " << totalArea(shapes) << "\n";
    return 0;
}

