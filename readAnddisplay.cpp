//WAP to create a class Student with data member name , roll , and marks .Read and display the data using object . By kiran kathariya
#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;
    float marks;

public:
    // Function to read student data
    void readData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    // Function to display student data
    void displayData() {
        cout << "\n--- Student Information ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1; // Creating object of Student

    s1.readData();     // Reading data
    s1.displayData();  // Displaying data

    return 0;
}
