#include <iostream>
#include <cmath> 
using namespace std;

// Abstract base class
class Shape {
public:
    // Pure virtual function
    virtual float area() = 0;
};

// Derived class: Rectangle
class Rectangle : public Shape {
private:
    float length, width;

public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
    }

    float area() override {
        return length * width;
    }
};

// Derived class: Circle
class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    float area() override {
        return M_PI * radius * radius;
    }
};

int main() {
    Shape* shape;

    // Rectangle
    Rectangle rect(5, 3);
    shape = &rect;
    cout << "Area of Rectangle: " << shape->area() << endl;

    // Circle
    Circle circ(4);
    shape = &circ;
    cout << "Area of Circle: " << shape->area() << endl;

    return 0;
}
