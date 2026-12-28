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
void push_back(int val){
	node* newnode= new node(val);
	if(head==NULL){
		head=tail=newnode;
	}
	else{
		newnode->prev=tail;
		tail->next=newnode;
		tail=newnode;
	}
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
dl.push_back(40);
dl.printll();
return 0;
}
