#include<iostream>
using namespace std;
void sot(int arr[],int n){

    for(int i=1;i<n;i++){
        int txx=arr[i];
        int j=i-1;

        while (j>=0 && arr[j]>txx)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=txx;
        
    }
// print(arr,n);
}
void print(int arr[],int n){


    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
} 
int main(){

int arr[]={4,2,6,8,4,5,6,1,3,5,7};
int n=11;



sot(arr,n);
print(arr,n);

}