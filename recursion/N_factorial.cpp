#include<iostream>
using namespace std;

int print(int n){
    if(n==0){
        return 1;
    }
    
    return n +print(n-1);
}
int main(){
// int x=1;
    int n;
    cin>>n;
  int x= print(n);

    cout<<x-1;

}