// #include<iostream>
// #include<vector>


// using namespace std;

// int main(){

//     vector<int>vec={1,2,2,2,1,1,1,1,1,1};
    
//     int n=10;
    
//     for(int i=0;i<n;i++){

//         int count=0;

//         for(int j=0; j<n; j++){
//             if(vec[i]==vec[j]){
//                 count++;
//             }
//         }
//         if(count>n/2){
//             cout<<vec[i];
//             break;
//         }
//     }

// }


// Optimize way to approch the finde the mrjor Element. 


#include<iostream>

using namespace std;


int main(){

int arr[]={1,2,2,1,1,1};
int n=6;


for(int i=0;i<=n;i++){
    for(int j=0;j<=n-i-1;j++){
        if(arr[j]>arr[j+1]){
            int txx;
            txx=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=txx;
        }
    }
}

// for(int i=0;i<n;i++){
//     cout<<arr[i];
// }

int f=1, ans=arr[0];


for(int i=1;i<n;i++){
    if(arr[i]==arr[i-1]){
        f++;
    }else{
        f=1;
        ans=arr[i];
    }

if(f>n/2){
    cout<<ans;
    break;
}
}
}


// using haspam 


vector<int>map(v,0);

for (int i=0;i<arr.size();i++){
    map[arr[i]]++;
}
for (int i=0;i<map.size();i++){
    x =max(x,map[i]);
}




// hasmap tecnick 

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n =nums.size();
        map<int, int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }

        for(auto x : mp){
            if(x.second > n/2){
                return x.first;
            }
        }
        return -1;
    }
};















