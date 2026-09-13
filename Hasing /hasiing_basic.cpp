#include<iostream>
using namespace std;

int main(){

    int arr[]={1,2,2,3,1,1};
    int n= sizeof(arr)/sizeof(arr[0]);
    int hash_arr[10]={0};

    for (int i=0 ;i<n;i++){
        hash_arr[arr[i]]++;
    }

    int y;
    cin>>y;
    cout<<hash_arr[y];

}