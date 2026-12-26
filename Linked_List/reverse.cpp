#include<iostream>
using namespace std;
class node{
	public:
		int data;
		node* next;
		node(int val){
			data=val;
			next=NULL;
		}
		};
class list{
	node* head;
	node* tail;
	public:
list(){
head=tail=NULL;
}
void push_front(int val){
	node* newnode=new node(val);
	if(head==NULL){
		head=tail=newnode;
		return;
	}else{
		newnode->next=head;
		head=newnode;
}
}
void pop_front(){
	if(head==NULL){
		cout<<"ll is empty";
		return;
	}
	else{
		node* temp=head;
		head=head->next;
		temp->next=NULL;
		delete temp;
	}
}
void reverse(){
	node* prev=NULL;
	node* curr=head;
	node* next=NULL;
tail=head;
	while(curr!=NULL){
		next=curr->next;
		curr->next=prev;
		prev=curr;
		curr=next;
	}
	head=prev;
}

void printll(){
	node* temp=head;
	while(temp!=NULL){
		cout<<temp->data<<"-> ";
		temp=temp->next;
	}
	cout<<"NULL"<<endl;
}
};
int main(){
	list ll;
	ll.push_front(3);
	ll.push_front(2);
	ll.push_front(1);
	//ll.pop_front();
	ll.reverse();
	ll.printll();
	return 0;
}

