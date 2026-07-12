#include<iostream>

using namespace std;

int main(){
  int arr[]={4,2,6,8,4,5,6,1,3,5,7};
  int n=11;


for(int i=0;i<n-1;i++){
    int small=i;
    for(int j=i+1;j<n;j++){
        if(arr[j]<arr[small]){
            small=j;
        }
    }

    swap(arr[i],arr[small]);
}

 for(int i=0;i<11;i++){
        cout<<arr[i]<<" ";
    }
return 0;

}