
	#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int roll;
    int age;

    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll: ";
        cin >> roll;
        cout << "Enter age: ";
        cin >> age;
    }

    void show() {
        cout << "Name: " << name << "\nRoll: " << roll << "\nAge: " << age << endl;
    }
};

void addStudent() {
    Student s;
    s.input();

    ofstream file("students.txt", ios::app);
    file << s.name << " " << s.roll << " " << s.age << endl;
    file.close();

    cout << "\nStudent added successfully.\n";
}

void viewStudents() {
    ifstream file("students.txt");
    Student s;

    cout << "\n--- Student Records ---\n";

    while (file >> s.name >> s.roll >> s.age) {
        s.show();
        cout << "-----------------\n";
    }

    file.close();
}

int main() {
    int choice;

    while (true) {
        cout << "\n1. Add Student\n2. View Students\n3. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            viewStudents();
            break;
        case 3:
            return 0;
        default:
            cout << "Invalid choice\n";
        }
    }
}


