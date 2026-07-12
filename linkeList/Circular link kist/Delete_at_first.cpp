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
    Node * head;
    Node * tail;

    linklist(){
        head = NULL;
        tail = NULL;
    }

// i sert at head in curcula link list->

    void insert(int val){
        Node* x = new Node(val);

        if (head== NULL){
            head = x;
            tail = x;
            tail->next = head;
            return ;
        }else{

            x->next = head;
            head = x;
            tail->next =head;
        }  
    }

    void print(){
        Node * temp = head;

        while(temp != tail){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<tail->data;
        cout<<"\n";
    }


    void delele_first(){

        Node *temp = head;

        head=head->next;
        tail->next = head;
        free(temp);
    }

    void delete_tail(){
        if(head == NULL){
        return;
    }

    // Single node

    if(head == tail){
        free(head);
        head = NULL;
        tail = NULL;
        return;
    }

    Node* temp = tail;
    Node * prev = head;

    while(prev ->next != tail){
        prev = prev->next;
    }
    prev ->next = head;
    tail = prev;
    free(temp);
  
}
    
};

int main(){

linklist ll;

ll.insert(1);
ll.insert(2);
ll.insert(3);
ll.insert(4);

ll.print();



// ll.insert_tail(5);

// ll.print();

// ll.delele_first();
// ll.print();



ll.delete_tail();
ll.print();


    
}

