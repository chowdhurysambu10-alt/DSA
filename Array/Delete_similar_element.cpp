#include<iostream>
using namespace std;


int main(){


   int arr[]={1,2,2,3,3,3,4,4,5,5,5,7,7,7,9,3,3,2,2,6};
   int brr[20];

   int n= sizeof(arr)/sizeof(arr[0]);

   int k=0;

   for(int i=0; i<n;i++){
    if(arr[i]!=arr[i+1]){
        brr[k]= arr[i];
        k++;
    }

   }

   for(int j=0;j<k;j++){
    cout<<brr[j]<<" ";
   }


// #include<iostream>
// #include<vector>

// using namespace std;

// int main(){
//     int arr[]={1,2,2,3,3,3,4,4,5};
//     int n= sizeof(arr)/sizeof(arr[0]);
//     int k = 0;
//     int ans[100];

//     for (int i=0;i<n; i++){
//         if(arr[i]!= arr[i+1]){
//             ans[k]=arr[i];
//             k++;
//         }
//     }
    
//     for(int i= 0; i<5 ; i++){
//         cout<<ans[i]<<" ";
//     }
// }
}