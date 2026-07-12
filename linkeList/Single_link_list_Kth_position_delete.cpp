#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int x){
        data = x;
        next = NULL;
    }
};
class linklist{
    public:
    Node*head;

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

 void delete_in_k(int pos){
    if(head == NULL){
        return ;
    }
    Node * temp = head;
    int count = 0;
    while(count != pos){
        temp = temp -> next;
        count++;
    }
        Node * x = temp->next ;
        temp->next = temp->next ->next;
        free(x);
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


cout<<"Enter witch element you need to delete->";
int n;
cin>>n;
ll.delete_in_k(n-2);



ll.print();



}

