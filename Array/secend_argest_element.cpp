#include<iostream>
using namespace std;
int main(){


int arr[]={10,11,50,90,35,88,100};
int len =sizeof(arr)/sizeof(arr[0]);

int max1=0;
int max2=0;

if(arr[0]>arr[1]){
    max1=arr[0];
    max2=arr[1];
}else{
    max1=arr[1];
    max2=arr[0];
}
for(int i=2;i<len;i++){
    if(arr[i]>max1){
        max2=max1;
        max1=arr[i];
    }else if(arr[i]>max2){
        max2=arr[i];

    }
}



cout<<max2;


}