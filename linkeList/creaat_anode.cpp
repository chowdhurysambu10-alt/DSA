#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node*next;

    Node(int x){
        data = x;
        next = NULL;
    }
};

int main(){

Node* a= new Node(5);
Node* b= new Node(6);
Node* c= new Node(7);


a->next = b; 
b->next = c;

Node * head = a;
Node * temp = head;

while(temp!=NULL){
    cout<<temp->data;
    temp= temp->next;
}


    

}