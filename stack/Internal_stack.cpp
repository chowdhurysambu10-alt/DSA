#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack<int>s1;

    s1.push(1);
    s1.push(2);
    s1.push(3);

    cout<<"The stack Top value->"<<s1.top()<<"\n";
    s1.pop();
    cout<<"The stack Top value->"<<s1.top();

    
}