#include<iostream>
#include<stack>
using namespace std;

int main(){



cin>>x;

    stack<char>st1;




for(int i=0;i<1;i++){
    if(x== "(" || "{" || "["){
        st1.push(x);
    }else if(st1.top() == ")" || "}" || "]"){
        st1.pop();
    }
    

  }

}