#include<iostream>
#include<vector>
using namespace std;

class Stack1{
    vector<int>v;
    int capacity;
    int top;
public:
    Stack1(int size){
        capacity= size;
        top = -1;
    }
// Stack functions->
void push(int val){
    if(top == capacity-1){
        cout<<"Stack over flow";
        return ;
    }else{
        top++;
        v.push_back(val);
    }
 }
// Stack functions->
 void pop(){
    if(top == -1){
        cout<<"Stack under flow";
        return ;
    }else{
        v.pop_back(); 
        top--;
    } 
 }

 int Top(){
    return v[top];
 }
 

 bool empty (){
    return top == -1;
 }


 void Print(){
    if(top==-1){
        cout<<"The stack is empty\n ";
        return;
    }


        for(int i= 0; i<v.size();i++){
            cout<<v[i]<<"->";
        }
        cout<<"\n";
    }
};


int main(){

    Stack1 s1(5);
    Stack1 temp(5);
    Stack1 s2(5);

    s1.push(1);
    s1.push(2);
    s1.push(3);
    cout<<"Stack-1 element->";
    s1.Print();



    while(!s1.empty()){
        int x = s1.Top();
        s1.pop();
        temp.push(x);
    }
cout<<"\nTemp element->\n";
    temp.Print();

    while(!temp.empty()){
        int y = temp.Top();
        temp.pop();
        s2.push(y);
    }
cout<<"\nStack-2 element->";
    s2.Print();
    


    // s1.Print();

   
}