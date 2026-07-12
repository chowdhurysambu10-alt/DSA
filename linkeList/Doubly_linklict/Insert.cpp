#include<iostream>


using namespace std;
class Node{
    public:

    int data;
    Node*prev;
    Node*next;

    Node(int val){
        data= val;
        prev= NULL;
        next= NULL;
    }
};

class doublylinklist{
    public:

    Node*head;
    Node*tail;

    doublylinklist(){
        head= NULL;
        tail = NULL;
    }
    

    void insert(int val){
        Node* x= new Node(val);

        if(head==NULL){
            head = x;
            tail = x;
            return ; 
        }

        x->next=head;
        head->prev= x;
        head = x;
    }


void print(){
        Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"<->";
        temp= temp->next;
    }
}

};



int main(){


    doublylinklist ll;


    ll.insert(1);
    ll.insert(2);
    ll.insert(3);
    ll.insert(4);
    ll.insert(5);


   ll.print();

}