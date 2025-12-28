#include <iostream>
#include <cmath> // for M_PI and sqrt
using namespace std;

// Area of a circle: π * r * r
float area(float radius) {
    return M_PI * radius * radius;
}

// Area of a rectangle: length * breadth
int area(int length, int breadth) {
    return length * breadth;
}

// Area of a triangle: 0.5 * base * height
float area(float base, float height) {
    return 0.5 * base * height;
}

int main() {
    float circleArea = area(5.0f);          // Circle with radius 5
    int rectangleArea = area(4, 6);         // Rectangle with length 4, breadth 6
    float triangleArea = area(3.0f, 4.0f);  // Triangle with base 3, height 4

    cout << "Area of Circle: " << circleArea << endl;
    cout << "Area of Rectangle: " << rectangleArea << endl;
    cout << "Area of Triangle: " << triangleArea << endl;

    return 0;
}
