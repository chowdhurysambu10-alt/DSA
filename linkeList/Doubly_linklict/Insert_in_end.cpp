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
        tail= NULL;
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

    void insretend(int val){
        Node* x = new Node(val);
        if(head==NULL){
            head= x;
            tail = x;
            return ;
        }
        tail->next = x;
        x -> prev = tail;
        tail = x;
        return ;
    }


    void insertin_k(int k,int val){
        Node * x= new Node(val);
        Node* temp = head;
        int count = 0;
         while(count <(k-1)){
            temp = temp->next;
            count++;
         }
         x->next = temp ->next;
         temp ->next = x;

         x ->prev = temp;
         x->next->prev = x;
         return ;
    }


void print(){
        Node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp= temp->next;
    }
    cout<<"\n";
}



};



int main(){


    doublylinklist ll;


    // ll.insert(1);
    // ll.insert(2);
    // ll.insert(3);
    // ll.insert(4);
    // ll.insert(5);


    // ll.print();


    ll.insretend(1);
    ll.insretend(2);
    ll.insretend(3);
    ll.insretend(4);
    ll.print();

    ll.insertin_k(3,3);
    ll.print();

}