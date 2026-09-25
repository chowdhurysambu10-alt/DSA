#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6};
    int x=0;
    int y= 5;
    while(x<y){
            int temp = arr[x];
            arr[x]=arr[y];
            arr[y]=temp;
            // swap(arr[x],arr[y]);
            x++;
            y--;
        }

for (int i =0;i <6;i++){
    cout<<arr[i];
}



}

