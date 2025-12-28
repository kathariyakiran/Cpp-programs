#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> roll;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll No: " << roll << ", Name: " << name << ", Marks: " << marks << endl;
    }

    int getRoll() const {
        return roll;
    }
};

// Function to write record
void writeRecord() {
    ofstream fout("student.dat", ios::binary | ios::app);
    Student s;
    s.input();
    fout.write((char*)&s, sizeof(s));
    fout.close();
    cout << "Record added successfully.\n";
}

// Function to read records
void readRecords() {
    ifstream fin("student.dat", ios::binary);
    Student s;
    cout << "\n--- Student Records ---\n";
    while (fin.read((char*)&s, sizeof(s))) {
        s.display();
    }
    fin.close();
}

// Function to update record
void updateRecord(int rollNo) {
    fstream file("student.dat", ios::binary | ios::in | ios::out);
    Student s;
    bool found = false;

    while (!file.eof()) {
        streampos pos = file.tellg();
        file.read((char*)&s, sizeof(s));
        if (file && s.getRoll() == rollNo) {
            cout << "Current data:\n";
            s.display();
            cout << "\nEnter new data:\n";
            s.input();
            file.seekp(pos);
            file.write((char*)&s, sizeof(s));
            found = true;
            break;
        }
    }
    file.close();
    if (found)
        cout << "Record updated successfully.\n";
    else
        cout << "Record not found.\n";
}

// Function to delete record
void deleteRecord(int rollNo) {
    ifstream fin("student.dat", ios::binary);
    ofstream fout("temp.dat", ios::binary);
    Student s;
    bool deleted = false;

    while (fin.read((char*)&s, sizeof(s))) {
        if (s.getRoll() != rollNo)
            fout.write((char*)&s, sizeof(s));
        else
            deleted = true;
    }

    fin.close();
    fout.close();

    remove("student.dat");
    rename("temp.dat", "student.dat");

    if (deleted)
        cout << "Record deleted successfully.\n";
    else
        cout << "Record not found.\n";
}

// Menu
int main() {
    int choice, rollNo;
    do {
        cout << "\n==== Student Record Menu ====\n";
        cout << "1. Add Record\n";
        cout << "2. Display Records\n";
        cout << "3. Update Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                writeRecord();
                break;
            case 2:
                readRecords();
                break;
            case 3:
                cout << "Enter Roll No to update: ";
                cin >> rollNo;
                updateRecord(rollNo);
                break;
            case 4:
                cout << "Enter Roll No to delete: ";
                cin >> rollNo;
                deleteRecord(rollNo);
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}
