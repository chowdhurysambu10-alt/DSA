#include<iostream>
using namespace std;

int main(){
    int n= 371;
  int copy=n;
  int sub=0;
    while(n!=0){
        int x=n%10;
        sub = sub+(x*x*x);
        n=n/10;
    }
    if(sub==copy){
        cout<<"The number is amstrong number";
    }else{
        cout<<"False";
    }
}