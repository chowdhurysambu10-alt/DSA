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



// Same problem solving using recursion->

// #include<iostream>
// #include<stack>
// using namespace std;


// void result(stack<int>& s1,stack<int>& s2){

//     if(s1.empty()){
//         return;
//     }

//     int x = s1.top();

//     s1.pop();
//     result(s1,s2);

//     s2.push(x);
// }

// int main(){

//     stack<int>s1;
//     stack<int>s2;

//     s1.push(1);
//     s1.push(2);
//     s1.push(3);

//     result(s1,s2);

// cout << s2.top();
  
// }










