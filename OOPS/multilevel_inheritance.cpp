#include <iostream>
using namespace std;

class person {
public:
    string name;

    void getname() {
        cout << "Enter name: ";
        cin >> name;
    }
};

class student : public person {
public:
    int rollno;

    void getrollno() {
        cout << "Enter roll no: ";
        cin >> rollno;
    }
};

class result : public student {
public:
    int marks;

    void getmarks() {
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "Roll no: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    result r1;

    r1.getname();
    r1.getrollno();
    r1.getmarks();

    r1.display();

    return 0;
}
