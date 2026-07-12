#include<iostream>

using namespace std;

int  diogonalsum(int arr[3][3],int n){
    int x=0;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i==j){
            x += arr[i][j];
        }else if(j==n-i-1){
            x += arr[i][j];
        }
    }
}
return x;
}

int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    
    int n=3;

   int x= diogonalsum(arr,n);
cout<<x;
   
}