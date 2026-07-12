#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next= NULL;
    }
};

class Stack{
    public:
    Node*head;

    Stack(){
        head = NULL;
    }


    void push(int val){
        Node* x = new Node(val);
        x->next= head;
        head=x;
    }



    void pop(){
        if(head==NULL){
            cout<<"Stack under flow";
            return ;
        }else{
        Node* temp = head;
        head= head->next;
        delete temp;
        }

    }


    void print(){
        Node * x= head;
       
        while(x!= NULL){
            cout<<x->data<<"->";
             x=x->next;
        }
        cout<<"\n";
    }
};



int main(){


    Stack ss;

    ss.push(1);
    ss.push(2);
    ss.push(3);
    ss.push(4);

    ss.print();

}