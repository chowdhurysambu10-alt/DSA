#include<iostream>
#include<stack>
using namespace std;

int main(){

    stack<int>s1;
    stack<int>temp;
    stack<int>s2;



    s1.push(1);
    s1.push(2);
    s1.push(3);

while(!s1.empty()){
    int x = s1.top();
    s1.pop();
    temp.push(x);
}

temp.push(10);
// cout<<temp.top()<<"\n";

while(!temp.empty()){
    int y = temp.top();
    temp.pop();
    s2.push(y);
}

cout<<s2.top()<<"\n";


}
