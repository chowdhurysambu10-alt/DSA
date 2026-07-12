#include<iostream>

using namespace std;

void p(int *x){
    cout<<x;
}
int main(){
    int a=10;

   p(&a);

}