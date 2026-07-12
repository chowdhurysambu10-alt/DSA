#include<iostream>

using namespace std;

int main(){

int arr[]={1,2,3,4,5,6,7,8,9};
int n=9;
int x=0;

for(int i=n-1;i>0;i--){

    if(arr[n-1]>arr[n-2]){
         x=1;
    }

}
if(x==1){
    cout<<"The array is soted";
}else{
    cout<<"The array is non soted";
}

    return 0;
}