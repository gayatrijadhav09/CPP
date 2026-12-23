#include<iostream>
#include<string>
using namespace std;
 class teacher{
	 public:
//properties , attribute
string name;
string dept;
string subject;
float salary;
 //method or member function 
void changedept(string newdept){
    dept=newdept;
}
};
 int main(){
	 teacher t1;
	 t1.name="gayatri";
	 t1.dept="comp sci";
	 t1.subject="math";
	 t1.salary=2000000;
	 cout<<t1.name<<endl;
	 return 0;
 }
