// #include<iostream>
// using namespace std;

// int main(){
//     int arr[]={0,3,8,9,5,2};
//     int n=6;

// int max=0;

// for(int i=0;i<=6;i++){
//     if(arr[i]>max){
//         max=arr[i];
//     }
// }
// cout<<max;

// }


#include<iostream>

using namespace std;

int main(){


int st= 1; 
        int end = arr.size()-2;
        while(st<=end){
            
            int mid = st+(end-st)/2;

            if(arr[mid-1]< arr[mid] && arr[mid]>arr[mid+1]){
                return mid;
            }else if(arr[mid-1]<arr[mid]){
                st = mid+1;
            }else{
                end = mid-1;
            }
        }
        return -1;

    }
