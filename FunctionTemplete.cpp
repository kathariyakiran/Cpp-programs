#include <iostream>
using namespace std;

// === Function Template to Swap Two Values ===
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

// === Function Template to Find Max ===
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

// === Class Template to Hold a Pair ===
template <typename T>
class Pair {
private:
    T first, second;

public:
    Pair(T a, T b) {
        first = a;
        second = b;
    }

    void display() {
        cout << "First: " << first << ", Second: " << second << endl;
    }

    T getMax() {
        return (first > second) ? first : second;
    }
};

int main() {
    // --- Function Template: Swap and Find Max ---
    int x = 5, y = 10;
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swap: x = " << x << ", y = " << y << endl;

    double a = 3.5, b = 7.2;
    cout << "Max of " << a << " and " << b << " is " << findMax(a, b) << endl;

    // --- Class Template ---
    Pair<char> p1('A', 'Z');
    p1.display();
    cout << "Max is: " << p1.getMax() << endl;

    return 0;
}
