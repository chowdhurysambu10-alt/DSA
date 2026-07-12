#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node*next;

    Node(int val){
        data=val;
        next=NULL;
    }
};


class linkliist{
    public:
    Node*head;
    linkliist(){
        head = NULL;
    }
    void insert(int val){
        Node* x= new Node(val);

        if(head==NULL){
            head = x;
            return;
        }
        Node*temp= head;
        while(temp->next!=NULL){
            temp = temp->next;
        }
        temp->next= x;
    }
    void print(){
        Node*temp = head;

        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }cout<<"NULL"<<"\n";

    }
};
void Alternativedelete(Node* &head){
    Node* x = head;
    while(x!=NULL && x->next!= NULL){
        Node * temp = x -> next;
        x->next = x -> next-> next ;
        free(temp);
        x= x->next;
    }
}
int main(){

linkliist ll;

ll.insert(1);
ll.insert(2);
ll.insert(3);
ll.insert(4);
ll.insert(5);
ll.insert(6);
ll.insert(7);
ll.insert(8);

ll.print();

// Alternativedelete(ll.head);
// ll.print();


}