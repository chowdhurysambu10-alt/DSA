#include<iostream>

using namespace std;

int main(){
int n= 4573;
int x=0;

while (n>0)
{
    x=n%10;
cout<<x;
   n= n/10;
}
}