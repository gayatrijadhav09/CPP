#include<iostream>
using namespace std;
class node{
	public:
	int data;
	node* next;
	node* prev;
node(int val){
	data=val;
	next=prev=NULL;
}
};
class doublylist{
node* head;
node* tail;
public:
doublylist(){
	head=tail=NULL;
}
void push_front(int val){
	node* newnode=new node(val);
	if(head==NULL){
		head=tail=newnode;
	}
	else{
		newnode->next=head;
		head->prev=newnode;
		head=newnode;
	}
}
void pop_back(){
	if(head==NULL){
		cout<<"dll is empty\n";
		return;
	}
	node* temp=tail;
	tail=tail->prev;
	if(tail!=NULL){
	tail->next=NULL;
	}
	temp->prev=NULL;
	delete temp;
}
void printll(){
	node* temp=head;
	while(temp!=NULL){
		cout<<temp->data<< "<=>";
		temp=temp->next;
	}
	cout<<"NULL\n";
}

};
int main(){
	doublylist dl;
	dl.push_front(10);
	dl.push_front(20);
	dl.push_front(30);
	dl.pop_back();
dl.printll();
return 0;
}
