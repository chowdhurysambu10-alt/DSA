#include<iostream>
using namespace std;

int fas (int n){
    if(n==1){
        return 1;
    }
    return n * fas(n-1);
}

int main(){
int x;
cout<<fas(5);
}