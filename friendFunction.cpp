//kiran kathariya
#include <iostream>
using namespace std;

class ClassB;  // Forward declaration

class ClassA {
private:
    int numA;

public:
    ClassA(int a) {
        numA = a;
    }

    // Declare friend function
    friend int add(ClassA, ClassB);
};

class ClassB {
private:
    int numB;

public:
    ClassB(int b) {
        numB = b;
    }

    // Declare friend function
    friend int add(ClassA, ClassB);
};

// Friend function definition
int add(ClassA a, ClassB b) {
    return a.numA + b.numB;
}

int main() {
    ClassA objA(10);
    ClassB objB(20);

    int result = add(objA, objB);
    cout << "Sum of private members: " << result << endl;

    return 0;
}
