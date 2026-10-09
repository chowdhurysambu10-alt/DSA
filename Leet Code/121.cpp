#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>arr={7,1,5,3,6,4};

    int n = arr.size();
    int x_min=arr[0];
    int y_max=0;

    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j<n;j++){
    //         if(arr[j]-arr[i]>max){
    //             max = arr[j]-arr[i];
    //         }
    //     }
    // }
    for(int i=0;i<n;i++){
        x_min=min(x_min,arr[i]);
        y_max=max(arr[i]-x_min,y_max);
    }
    cout<<y_max;

}