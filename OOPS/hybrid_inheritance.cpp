#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;

    person() {
        cout << "Person constructor" << endl;
    }
};

class student : virtual public person {
public:
    int rollno;

    student() {
        cout << "Student constructor" << endl;
    }
};

class teacher : virtual public person {
public:
    int salary;

    teacher() {
        cout << "Teacher constructor" << endl;
    }
};

class teachingAssistant : public student, public teacher {
public:
    teachingAssistant() {
        cout << "Teaching Assistant constructor" << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    teachingAssistant t1;

    t1.name = "Gayatri";
    t1.age = 23;
    t1.rollno = 25111023;
    t1.salary = 50000;

    t1.display();

    return 0;
}
