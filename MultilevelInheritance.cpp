#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;

public:
    void getPersonData() {
        cout << "Enter Name: ";
        cin >> name;
    }

    void showPersonData() {
        cout << "Name: " << name << endl;
    }
};

// Derived from Person
class Student : public Person {
protected:
    int roll;

public:
    void getStudentData() {
        getPersonData();
        cout << "Enter Roll Number: ";
        cin >> roll;
    }

    void showStudentData() {
        showPersonData();
        cout << "Roll Number: " << roll << endl;
    }
};

// Derived from Student
class Graduate : public Student {
private:
    string degree;

public:
    void getGraduateData() {
        getStudentData();
        cout << "Enter Degree: ";
        cin >> degree;
    }

    void showGraduateData() {
        showStudentData();
        cout << "Degree: " << degree << endl;
    }
};

int main() {
    Graduate g;
    g.getGraduateData();
    cout << "\nGraduate Details:\n";
    g.showGraduateData();

    return 0;
}
