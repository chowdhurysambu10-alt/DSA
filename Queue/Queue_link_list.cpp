#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node*next;
    
    Node(int val){
        data= val;
        next= NULL;
    }
};
class Queue{
public:
    Node*head;
    Node*tail;

    Queue(){
        head= NULL;
        tail= NULL; 

    }

    void push(int val){
        Node* x= new Node(val);
        if(head==NULL && tail==NULL){
        head=tail=x;
    }else{
        tail->next=x;
        tail=x;
    }
}

    void pop (){
        if(head==NULL && tail==NULL){
            cout<<"Your link list is Empty";
            return ;
        }else{
            Node*temp = head;
            head= head->next;
            delete temp;
        }
        if (head == NULL) {
        tail = NULL;
    
    }
}

    int front(){
    if(head==NULL && tail==NULL){
            cout<<"Your link list is Empty";
            return -1 ;
        }
        else{
        return head->data;
        }
    }


     bool empty() {
        return head == NULL;
    }


    };

int main(){

Queue a;

a.push(1);
a.push(2);
a.push(3);
a.push(4);



while(!a.empty()){
    cout<<a.front()<<"->";
    a.pop();
}


}