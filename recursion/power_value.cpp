#include<iostream>
using namespace std;


int f(int p,int q,int ans){
    if(q==0){
        return ans;
    }
    ans=ans*p;
    return f(p,q-1,ans);
}

int main(){
int x =f(2,3,1);
cout<<x;
}