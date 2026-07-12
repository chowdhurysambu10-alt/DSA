#include<iostream>

using namespace std;

int main(){

int arr[10]={3,-4,5,4,-1,7,-8};

int maxsum= INT_MIN;

for(int i=0;i<=4;i++){
    int count=0;
    for(int j=i;j<=4;j++){
        count=count+arr[j];
        maxsum=max(count,maxsum);
    }
}
cout<<maxsum;
    return 0;
}