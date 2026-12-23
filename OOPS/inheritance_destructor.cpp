#include <iostream>
using namespace std;

class person {
public:
    string name;
    int age;

    person() {
        cout << "hello" << endl;
    }

    ~person() {
        cout << "Person destructor called" << endl;
    }
};

class student : public person {
public:
    int rollno;

    student() {
        cout << "hi" << endl;
    }

    ~student() {
        cout << "Student destructor called" << endl;
    }

    void getinfo() {
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "rollno: " << rollno << endl;
    }
};

int main() {
    student s1;

    s1.name = "gayatri";
    s1.age = 23;
    s1.rollno = 25111023;

    s1.getinfo();

    return 0;
}
