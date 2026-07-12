#include<iostream>

using namespace std;

int main(){

int arr[100]={-1,0,3,4,5,9,12};

int n = 7;
int target=12;

int st=0;
int end=n-1;

while (st<=end){

    int mid=(st+end)/2;

    if(arr[mid]<target){
        st=mid+1;

    }else if (arr[mid]>target)
    {
        end =mid-1;
    }
    else{
    
        cout<<mid;
        return 0;
    }
}
return 0;
}




// #include<iostream>
// #include<vector>

// using namespace std;

// int binarysearch(vector<int>arr,int terget){

//     int st=0;
//     int end=arr.size()-1;
//     while (st<=end)
//     {
//         int mai=(st+end)/2;
//         if(terget>mai){
//             st=mai+1;
//         }
//         else if (terget<mai)  
//         {
//             end=mai-1;
//         }
//         else{
//             return mai;
//         }
//     }
//     return -1;
// }


// int main(){

// vector<int>arr={1,2,3,4,5,6,7,8,9};
// int terget = 5;
// cout<< binarysearch(arr,terget);

// }