#include<iostream>

using namespace std;


int main(){

    int arr1[]={1,2,3,0,0,0};
    int x= 3;

    int arr2[]={2,5,6};

    int m= sizeof(arr1)/sizeof(arr1[0]);

    int n= sizeof(arr2)/sizeof(arr2[0]);
    
    int idx = m-1;
    int i = x-1;
    int j = n-1;


    while(j>=0 && i>=0){
        if(arr1[i]<=arr2[j]){
            arr1[idx]=arr2[j];
            idx--;
            j--;
        }
        else if(arr1[i]>arr2[j]){
            arr1[idx]=arr1[i];
            i--;
            idx--;
        }
     
    }

    for(int i=0;i<6;i++){
        cout<<arr1[i]<<" ";
    }


}