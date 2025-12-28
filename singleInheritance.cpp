#include <iostream>
using namespace std;

// Base class
class Employee {
protected:
    string name;
    int id;

public:
    void getEmployeeData() {
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Employee ID: ";
        cin >> id;
    }

    void showEmployeeData() {
        cout << "Name: " << name << ", ID: " << id << endl;
    }
};

// Derived class
class Manager : public Employee {
private:
    string department;

public:
    void getManagerData() {
        getEmployeeData();
        cout << "Enter Department: ";
        cin >> department;
    }

    void showManagerData() {
        showEmployeeData();
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m;
    m.getManagerData();
    cout << "\nManager Details:\n";
    m.showManagerData();

    return 0;
}