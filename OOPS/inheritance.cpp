#include<iostream>
using namespace std;
class person{
	public:
		string name;
		int age;
		//person(string name,int age){
		//	this->name=name;
		//	thid->age=age;
		//  }
		person(){
	
cout<<"hello"<<endl;

		}

};

class student : public person{
	//name ,age ,roll no
	public:
		int rollno;
		student(){
		cout<<"hi"<<endl;
		
		}
		void getinfo(){
			cout<<" name :"<<name<<endl;
		cout<<"age:"<<age<<endl;
		cout<<"rollno:"<<rollno<<endl;
		}

};

int main(){
	student s1;
	s1.name="gayatri";
	s1.age=23;
	s1.rollno=25111023;
s1.getinfo();
return 0;
}
