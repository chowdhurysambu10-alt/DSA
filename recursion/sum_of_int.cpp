#include<iostream>
using namespace std;

int f(int n,int sum){
    if(n==0){
        return sum;
    }
        sum=sum+n%10;
        n=n/10;
       return f(n,sum);
       
    }
    

int main(){
   int ans= f(123,0);

   cout<<ans;
}