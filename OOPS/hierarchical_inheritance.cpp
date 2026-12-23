#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;

    person() {
        cout << "Person constructor" << endl;
    }

    ~person() {
        cout << "Person destructor" << endl;
    }
};

class student : public person {
public:
    int rollno;

    student() {
        cout << "Student constructor" << endl;
    }

    ~student() {
        cout << "Student destructor" << endl;
    }

    void getinfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
    }
};

class teacher : public person {
public:
    int salary;

    teacher() {
        cout << "Teacher constructor" << endl;
    }

    ~teacher() {
        cout << "Teacher destructor" << endl;
    }

    void getinfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    student s1;
    s1.name = "Gayatri";
    s1.age = 23;
    s1.rollno = 25111023;

    s1.getinfo();

    cout << endl;

    teacher t1;
    t1.name = "Rahul";
    t1.age = 35;
    t1.salary = 50000;

    t1.getinfo();

    return 0;
}
