#include<iostream>
#include<string>
using namespace std;
 class teacher{
	 private:
		 double salary;
  	 public:
//properties , attribute
string name;
string dept;
string subject;
//float salary;
 //method or member function 
void changedept(string newdept){
    dept=newdept;
}
//setter
void setsalary(double s){
	salary=s;
}
//getter
double getsalary(){
	return salary;
}
};
 int main(){
         teacher t1;
         t1.name="gayatri";
         t1.dept="comp sci";
         t1.subject="math";
         t1.setsalary(2000);
	 cout<<t1.getsalary()<<endl;
         cout<<t1.name<<endl;
 	 return 0;
 }              
