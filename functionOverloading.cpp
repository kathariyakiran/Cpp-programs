#include <iostream>
#include <cmath> 
using namespace std;

// Area of a circle:
float area(float radius) {
    int pi = 3.14;
    return pi * radius * radius;
}

// Area of a rectangle:
int area(int length, int breadth) {
    
    return length * breadth;
}

// Area of a triangle:
float area(float base, float height) {
    return 0.5 * base * height;
}

int main() {
    float circleArea = area(5.0f);          
    int rectangleArea = area(4, 6);         
    float triangleArea = area(3.0f, 4.0f); 

    cout << "Area of Circle: " << circleArea << endl;
    cout << "Area of Rectangle: " << rectangleArea << endl;
    cout << "Area of Triangle: " << triangleArea << endl;

    return 0;
}
