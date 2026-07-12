#include<iostream>
using namespace std;

int par(int arr[],int st,int end){
    int piv=arr[end];
    int idx=st-1;
    for(int j=st;j<end;j++){
        if(arr[j]<=piv){
            idx++;
            swap(arr[idx],arr[j]);
        }
    }
    idx++;
   swap(arr[idx],arr[end]);

    return idx;
}
void quicksort(int arr[],int st,int end){

    if(st<end){
    int x= par(arr,st,end);
    quicksort(arr,st,x-1);
    quicksort(arr,x+1,end);

    }
}

int main(){
    int arr[]={5,1,7,3,8,9,3,5,2,4};
    int end = sizeof(arr)/sizeof(arr[0]);
    int st=0;

    quicksort(arr,st,end-1);

    for(int i=0;i<end;i++){
        cout<<arr[i]<<" ";
    }
}


