
#include <iostream>
using namespace std;

class Addition {
public:
    int a;

    Addition(int x) {
        a = x;
    }

    Addition operator+(Addition obj) {
        Addition temp(0);
        temp.a = a + obj.a;
        return temp;
    }
};

int main() {
    Addition obj1(10);
    Addition obj2(20);

    Addition obj3 = obj1 + obj2;

    cout << "Addition = " << obj3.a;

    return 0;
}

