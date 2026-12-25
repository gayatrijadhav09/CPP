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
int search(int key){
	node* temp=head;
	int idx=0;
	while(temp!=NULL){
		if(temp->data==key){
			return idx;
		}
		temp=temp->next;
		idx++;
	}
	return -1;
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
	ll.push_front(1);
	ll.push_front(2);
	ll.push_front(3);
	cout<<ll.search(3)<<endl;
	ll.printll();
	return 0;
}

