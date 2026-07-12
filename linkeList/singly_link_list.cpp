#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node*next;

    Node(int x){
        data=x;
        next = NULL;
    }
};

// insert in first position ->
void insert(Node* &head,int val){
    Node* y = new Node(val);
    y->next = head;
    head=y;
}
//changing value in k node;

void changeink(Node* &head ,int k, int val){
    Node* temp = head;
    int count=0;

    while(count!=k){
        temp = temp->next;
        count++;
    }
    temp->data= val;
}

//insret value in tel

void Tail(Node*&head,int val){
    Node*x= new Node(val);
    Node*temp = head;

    while(temp->next!= NULL){
        temp= temp->next;
    }
    temp->next=x;

}

//ptint the ll->
void print(Node*head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp= temp->next;
    }
    cout<<"NULL"<<"\n"; 
}


//Find the midel element in Link list->



void midil(Node* head){

    Node *temp = head;
    int count = 0;
    while(temp!= NULL){
        temp = temp->next;
        count ++;
    }
    int mid = count /2;
    
    Node * x = head ;
    for (int i=0 ;i<mid; i++){
        x = x->next;
    }
    cout<<x->data;

}



// //Delete the last Node
// void delete1(Node*&head){
//     Node* temp = head;
//     head = head->next;
//     free(temp);
// }


//Delete the first element;
// void delend(Node* &head){
//     Node* x = head;

//     while(x->next->next!=NULL){
//         x= x->next;
//     }
//     Node*temp = x->next;
//     x->next=NULL;
//     free(temp);
    
// }


//delete the kth position in link list->


// void del_k(Node*head,int pos){

//     if(pos==0){

//     }
//     int count=0;
//     Node*x=head;

//     while(count !=pos){
//         x =x->next;
//         count++;
//     }
//     Node*temp = x->next;

//     x->next = x->next->next;
//     free(temp);
// }





int main(){

    Node* head= NULL;

    // insert(head,6);

    insert(head,5);
    // print(head);

     insert(head,4);
    // print(head);

     insert(head,3);
    // print(head);

     insert(head,2);
    

    insert(head,1);




    // Tail(head,8);
    // print(head);



    // changeink(head,2,99);
    // print(head);




//     delete1(head);
//     print(head);


//     delend(head);
//     print(head);

// del_k(head,1);
// print(head);




midil(head);

}