#include<iostream>


using namespace std;

int main(){
    int n= 12345;

  int y=0;
    while(n!=0){
      
        int x= n%10;
        y++;
        n= n/10;
      
    }
      cout<<y;




}