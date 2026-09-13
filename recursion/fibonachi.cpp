#include<iostream>
using namespace std;

void fibo(int n,int x=0,int y=1){
    if(n==-1){
        return ;
    }

    cout<<x<<" ";
   
    fibo(n-1,y,x+y);
}
int main(){
    fibo(5);
}