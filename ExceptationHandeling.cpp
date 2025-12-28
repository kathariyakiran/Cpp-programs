#include <iostream>
using namespace std;

int main() {
    // Divide by zero handling
    try {
        int a, b;
        cout << "Enter numerator: ";
        cin >> a;
        cout << "Enter denominator: ";
        cin >> b;

        if (b == 0)
            throw "Division by zero error!";
        
        cout << "Result: " << a / b << endl;
    } catch (const char* msg) {
        cout << "Exception caught: " << msg << endl;
    }

    // Array out-of-bound handling
    try {
        int arr[5] = {10, 20, 30, 40, 50};
        int index;
        cout << "\nEnter array index to access (0-4): ";
        cin >> index;

        if (index < 0 || index >= 5)
            throw out_of_range("Array index out of bounds!");

        cout << "Element at index " << index << ": " << arr[index] << endl;
    } catch (const out_of_range& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
