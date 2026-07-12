#include<iostream>
using namespace std;
class Node{
    public:

    int data;
    Node*next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class linklist{
public:
Node* head;

linklist(){
    head= NULL;
}

void insert(int val){
    Node* x = new Node(val);
    if(head==NULL){
        head= x;
        return ;
    }
    Node* temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp ->next = x;
}

void print(){
    Node*temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp= temp->next;
     }cout<<"NULL"<<"\n";
    }
};




void del(Node*&head){

    Node* curent = head;
 while(curent!=NULL){

        while(curent->next!= NULL && curent->data==curent->next->data){
            Node*temp = curent->next;
            curent ->next= curent->next->next;
            free(temp);
        }
        curent = curent->next;
    }

}



int main(){

    linklist ll;

    ll.insert(1);
    ll.insert(2);
    ll.insert(2);
    ll.insert(3);
    ll.insert(3);
    ll.insert(4);
    ll.insert(4);
    ll.insert(5);
    ll.print();



    del(ll.head);
    ll.print();

}