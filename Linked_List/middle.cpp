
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
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }

    void middle(){
        if(head==NULL){
            cout<<"Linked List is empty"<<endl;
            return;
        }

        node* slow=head;
        node* fast=head;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }

        cout<<"Middle Element: "<<slow->data<<endl;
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

    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    ll.push_front(40);
    ll.push_front(50);

    ll.printll();

    ll.middle();

    return 0;
}

