#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;

    void getperson() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

class academic {
public:
    int rollno;
    float marks;

    void getacademic() {
        cout << "Enter roll no: ";
        cin >> rollno;

        cout << "Enter marks: ";
        cin >> marks;
    }
};

class student : public person, public academic {
public:
    void display() {
        cout << "\nName: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    student s1;

    s1.getperson();
    s1.getacademic();

    s1.display();

    return 0;
}
