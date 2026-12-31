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

void push_back(int val){
	node* newnode=new node(val);
	if(head==NULL){
		head=tail=newnode;
		tail->next=head;
	}else{
		newnode->next=head;
		tail->next=newnode;
		tail=newnode;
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
	cll.push_back(10);
	cll.push_back(20);
	cll.push_back(30);
cll.print();
	return 0;
}

