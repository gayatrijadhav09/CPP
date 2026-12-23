#include <iostream>
using namespace std;

class Bank {
private:
    int balance = 5000;

public:
    void showBalance() {
        cout << balance;
    }
};

int main() {
    Bank b;//constructer
    b.showBalance();
    return 0;
}
