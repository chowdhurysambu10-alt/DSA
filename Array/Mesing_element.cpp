#include<iostream>

using namespace std;

int main(){
    int arr[]={8, 2, 4, 5, 3, 7, 1};


    long long  n = sizeof(arr)/sizeof(arr[0]);
    int max = 0;
    for(int i=0;i<n;i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
// cout<<max;
int sum = (max *(max+1))/2;

int x=0 ;

for (int i=0 ;i<n ; i++){
    x=x+arr[i];
}

int t = sum - x;

cout<<t;

}