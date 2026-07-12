#include<iostream>

using namespace std;

int main(){

int arr[10]={3,-4,5,4,-1,7,-8};
int c =0,maxsum= INT_MIN;
for(int i=0;i<=4;i++){
    c=c+arr[i];
    maxsum=max(c,maxsum);

    if(c<0){

        c=0;
    }
}

    cout<<maxsum;

    return 0;
}