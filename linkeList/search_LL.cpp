#include<iostream>


using namespace std;


class Node{
    public:


    int data;
    Node* next;

    Node(int val){
        data =val;
        next=NULL;
    }
};



int search(Node*head,int x){
    Node* temp = head;

    while(temp!= NULL){
        if(temp->data == x){
            return 1;
        }else{
            temp = temp->next;
        }
    }
    return -1;
    
}


int main(){





}