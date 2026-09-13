// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4};
//     int n=4;
//     int x=1;
//     int y=0;

//     int ans[n];

//     for(int i=0;i<n;i++){
//         x=x*arr[i];
//     }
//     for(int i=0;i<n;i++){
//       ans[y]=x/arr[i]; 
//       y++;
//     }
//     for(int i=0;i<n;i++){
//        cout<<ans[i]<<" ";
//     }
//     return 0;
// }






// ============================Dont use () operator  and youse vec tor 


#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4};
    int n=4;
    
    int y=0;

    int ans[n];

    for(int i=0;i<n;i++){
    int x=1;
        for(int j=0;j<n;j++){
            if(arr[i]!=arr[j]){
                x=x*arr[j];
            }
         
        }
        ans[i]=x;
    }



    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    
    return 0;
}