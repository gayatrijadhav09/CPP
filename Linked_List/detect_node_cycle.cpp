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

    node* detectCycle(){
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
            return NULL;
        }

        slow=head;

        while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
        }

        return slow;
    }

    void displayCycle(){
        node* ans=detectCycle();

        if(ans==NULL){
            cout<<"No cycle";
        }
        else{
            cout<<"Cycle starts at: "<<ans->data;
        }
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

    ll.displayCycle();

    return 0;
}
