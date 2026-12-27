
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

    void createCycle(){
        tail->next=head->next;
    }

    void removeCycle(){
        node* slow=head;
        node* fast=head;

        bool iscycle=false;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;

            if(slow==fast){
                iscycle=true;
                break;
            }
        }

        if(!iscycle){
            cout<<"No cycle"<<endl;
            return;
        }

        slow=head;

        if(slow==fast){
            while(fast->next!=slow){
                fast=fast->next;
            }
            fast->next=NULL;
        }
        else{
            while(slow->next!=fast->next){
                slow=slow->next;
                fast=fast->next;
            }
            fast->next=NULL;
        }

        cout<<"Cycle removed"<<endl;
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
    ll.push_front(4);
    ll.push_front(5);

    ll.createCycle();

    ll.removeCycle();

    ll.printll();

    return 0;
}

