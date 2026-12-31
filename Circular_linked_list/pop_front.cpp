#include<iostream>
using namespace std;
class node{
	public:
	int data;
	node* next;
	node(int val){
		data =val;
		next=NULL;
	}
	};
class circularlist{
	node* head;
	node* tail;
	public:
	circularlist(){
		head=tail=NULL;
	}

	void push_front(int val){
	node* newnode=new node(val);
	if(head==NULL){
		head=tail=newnode;
		tail->next=head;
	}else{
		newnode->next=head;
		head=newnode;
		tail->next=head;
	}
}
void pop_front(){
	if(head==NULL) return;
	else if(head==tail){
	delete tail;
head=tail=NULL;
}
else{
	node* temp=head;
	head=head->next;
	tail->next=head;
	temp->next=NULL;
	delete temp;
}
}
	
void print(){
	if(head==NULL) return;
	cout<<head->data<<"->";
	node* temp=head->next;
	while(temp!=head){
		cout<<temp->data<<"->";
		temp=temp->next;
	}
	cout<<temp->data<<endl;
}
};
int main(){
	circularlist cll;
	cll.push_front(20);
	cll.push_front(10);
	cll.pop_front();
cll.print();
	return 0;
}

