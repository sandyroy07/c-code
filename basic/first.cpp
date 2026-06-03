#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int rollno, age;
    string name, branch;

public:
    void enterDetails() {
        cout << "Enter Roll number: ";
        cin >> rollno;
        cin.ignore(); // To ignore the newline character left in the buffer
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cin.ignore(); // To ignore the newline character left in the buffer
        cout << "Enter Branch: ";
        getline(cin, branch);
    }

    void printDetails() {
        cout << "RollNo = " << rollno;
        cout << " Name = " << name;
        cout << " Age = " << age;
        cout << " Branch = " << branch << endl;
    }
};

int main() {
    Student std[5];
    int i, n;

    cout << "Enter total number of students: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        cout << "Enter details of student " << i + 1 << ":\n";
        std[i].enterDetails();
    }

    for (i = 0; i < n; i++) {
        cout << "\nDetails of student " << i + 1 << ":\n";
        std[i].printDetails();
    }

    return 0;
}