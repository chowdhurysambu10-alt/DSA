#include<iostream>
using namespace std;


int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int x = sizeof(arr)/sizeof(arr[0]);
    int st= 0;
    int end = x-1;
    int tar= 15;
    
   while(st<end){

    int sum = arr[st]+arr[end];

    if(sum==tar){
        cout<<st<<"\n";
        cout<<end<<"\n";

        return 0;
    }
    else if(sum<tar){
        st++;

    }else{
        end--;
    }

   }
   cout<<"No pare found";

cout<<st<<"\n";
cout<<end;
   
}


