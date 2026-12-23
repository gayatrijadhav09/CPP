#include <iostream>
using namespace std;

class Bank {
private:
    int balance = 5000;

public:
   
    // non parameterized constructor
    Bank(){
	    cout<<"hi i am constructor\n";
    }
    // parameterized constructor
    Bank(string name, string add){
    this->name=name;
    this->add=add;
    }
    void showBalance() {
        cout << balance;
    
    }
    //copy constructor
    Bank(Bank &orgobje){  //pass by refrence    
    cout<<"i am custom copy constructer";
	    this->name=orgobje.name;
    this->add=orgobje.add;
    }
    string  name;
    string add;
void getinfo(){
	cout<<"name:"<<name<<endl;
	cout<<"add:"<<add<<endl;
}
};

int main() {
    Bank b("gayatri","rahuri");//constructer
    b.getinfo();
    b.showBalance();
    return 0;
}
         
