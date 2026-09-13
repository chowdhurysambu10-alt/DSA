#include<iostream>
#include<stack>
using namespace std;

class Queue{
static const int capasity = 5;
int arr[capasity];
int size;
int front;
int rear;
public:
    Queue(){

        size=0;
        front=0;
        rear=-1;

    }
    void push(int data){
        if(capasity==size){
            cout<<"The Queue is FULL\n";
            return;
        }else{
            rear=(rear+1)%capasity;
            arr[rear]=data;
            size++;
            cout << "value inserted\n";
        }

    }

    void pop(){
        if(size==0){
            cout<<"The Queue is Empty";
            return;
        }else{
            front=(front+1)%capasity;
            size--;
            cout << arr[front-1]<< " removed\n";
        }
    }

    void display(){
        if(size==0){
            cout<<"The Queue is Empty";
            return;
        }else{
            for(int i=front;i<=rear;i++){
                cout<<arr[i]<<"->";
            }
        }
}

    bool empty(){
        return size==0;
    }



};


int main(){



    Queue a;

    // a.push(1);
    // a.push(2);
    // a.push(3);
    // a.push(4);
    // a.push(5);
    // a.push(6);

    // a.display();
    // a.pop();
    // a.pop();
    // a.display();
        if (a.empty()) {
        cout << "Queue is empty\n";
    } else {
        cout << "Queue is not empty\n";
    }




}
