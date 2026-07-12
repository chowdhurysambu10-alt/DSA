#include<iostream>
using namespace std;

class Node{
    public:

    int data;
    Node*prev;
    Node*next;

    Node(int val){
        data = val;
        prev = NULL;
        next= NULL;
    }
};

class doublylineklist{
    public:
    Node* head;
    Node*tail;

    doublylineklist(){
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
         tail->next = x;
        x -> prev = tail;
        tail = x;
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

void del1st (){

    if(head==NULL){
       return;
    }
        Node*temp = head;
        head = head->next;
        if(head!=NULL){
        head->prev = NULL;
        }
        free(temp);
    }

    void deltail(){
        if(head==NULL){
            return ;
        }
        Node *temp = tail;
        tail = tail->prev;
        if(tail==NULL){
            head= NULL;
        }else{
            tail->next = NULL;
        }
        free(temp);
    }


    void delk(int k){
        Node*x = head;
        int count = 1;
        while(count!=k){
            x=x->next;
            count++;
        }
        x->prev->next= x->next;
        x->next->prev=x->prev;
        free(x);
    }
};





int main(){


     doublylineklist ll;


    ll.insert(5);
    ll.insert(4);
    ll.insert(3);
    ll.insert(2);
    ll.insert(1);


    ll.print();

//    ll.del1st();
//    ll.print();

// ll.deltail();
// ll.print();

ll.delk(2);
ll.print();



}
