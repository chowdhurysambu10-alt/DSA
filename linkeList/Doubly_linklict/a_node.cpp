#include<iostream>
using namespace std;

class  Node {
    public:
    int data;
    Node*prev;
    Node*next;

    Node(int val){
        data=val;
        prev=NULL;
        next= NULL;
    }
};

class linklist{
    public:
    Node*head;
    Node*tail;

    linklist(){
        head = NULL;
        tail = NULL;
    }

    
    void print(){
        Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp= temp->next;
    }
}



    void insert (int val){
        Node* x= new Node(val);
        if(head==NULL){
            head= x;
            tail= x;
            return;
        }
        x->next = head;
        head->prev=x;
        head = x;
    }
};



int main(){

    linklist ll;

    Node* x= new Node(1);
    ll.head=x;
    ll.tail=x;

    ll.insert(6);
    ll.print();

    cout<<ll.head->data;



    
     
}