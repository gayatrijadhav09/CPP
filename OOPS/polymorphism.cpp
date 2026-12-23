#include<iostream>
using namespace std;
class student{
	public:
	string  name;
	student(){
		cout<<"non-par"<<endl;
	}
	student(string name){
		this->name=name;
		cout<<"par"<<endl;
	}
};

int main(){
student s1("gayatri");
//student s1;
return 0;
}
