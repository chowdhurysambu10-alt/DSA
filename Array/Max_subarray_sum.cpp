// Input:
// arr = [1,4,2,10,23,3,1,0,20]
// k = 4

// Output:
// 39
#include<iostream>
using namespace std;

int main(){

    int arr[]={1,4,2,10,23,3,1,0,20};
    int k =4;
    int n = sizeof(arr)/sizeof(arr[0]);
    
    int max= 0;
    for(int i= 0;i<=n-k;i++){
        int sum =0;
        for(int j = 0;j<i+k; j++){
            sum = sum+arr[j];
        }

        if(max<sum){
        max = sum;
        }
    }
    cout<<max<<" ";

}

