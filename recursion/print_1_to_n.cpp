#include<iostream>
using namespace std;

void print1(int n,int x){
    if(x==n+1){
    return ;
}
cout<<x<<" ";
print1(n,x+1);

}

int main(){
    print1(9,1);
}