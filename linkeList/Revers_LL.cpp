#include<iostream>

using namespace std;
class Node{
    public:
    int data;
    Node * next;

    Node(int val){
        data = val;
        next = NULL;
    }

};
class linklist{
        public:
        Node *head;

    linklist(){
        head = NULL;
    }

void insert(int val){
        Node * x = new Node(val);

        if(head==NULL){
            head= x;     
            return;
        }
        Node* temp = head;

        while(temp->next !=NULL){
            temp = temp->next;
        }
        temp -> next = x;
    }
void print(){
    Node * x = head;

    while(x!=NULL){
        
        cout<<x->data<<"->";
        x = x->next;
    }

    cout<<"\n";
 }
void revers(){

    Node * curent = head;
    Node * prev = NULL;
    Node * next = NULL;

    while(curent != NULL){

        next = curent->next;
        curent->next = prev;
        prev = curent;
        curent = next;
    }

    head = prev;
}


};

int main(){
    linklist ll;

    ll.insert(1);
    ll.insert(2);
    ll.insert(3);
    ll.insert(4);
    ll.insert(5);
    ll.insert(6);
    ll.insert(7);
    ll.insert(8);
    ll.insert(9);

    ll.print();
// cout<<"Enter witch element you need to delete->";
// int n;
// cin>>n;
// ll.delete_in_k(n-2);
ll.revers();
ll.print();

}
