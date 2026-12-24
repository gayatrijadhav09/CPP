#include<iostream>
using namespace std;
class shape{
	virtual void draw()=0;
};
class circle : public shape{
	public:
		void draw(){
			cout<<"drawing a circle\n";
		}
};

int main(){
	circle c;
	c.draw();
	return 0;
}
