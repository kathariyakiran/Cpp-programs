
//kiran kathariya
#include <iostream>
using namespace std;

// Base class
class Shape {
public:
    // Virtual function
    virtual void draw() {
        cout << "Drawing a generic shape" << endl;
    }
};

// Derived class 1
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a circle" << endl;
    }
};

// Derived class 2
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a rectangle" << endl;
    }
};

int main() {
    Shape* shapePtr; 

    Circle c;
    Rectangle r;

    // Pointing to Circle object
    shapePtr = &c;
    shapePtr->draw();  

    // Pointing to Rectangle object
    shapePtr = &r;
    shapePtr->draw(); 

    return 0;
}
