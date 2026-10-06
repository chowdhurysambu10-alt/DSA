#include<iostream>

using namespace std;

int main(){
vector<int>arr={-1,-100,3,99};
// vector<int>arr={1,2,3,4,5,6,7};


int k=3;
int n=arr.size();
int count =0;
int x=n-1;

vector<int>ans(n);

for(int i=n-1;i>=0;i--){
    if(count>=k){
        ans[x]=arr[i];
        x--;
    }else{
        ans[count]=arr[i];
        count++;
    }
}

for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
}

}













//  brute force approach, not good because time complexity, n^2.  TLE

// for(int i=n;i>n-k;i--){

//         int temp = arr[n-1]; 
//         for(int j=n-1;j>0;j--){
//             arr[j]=arr[j-1];
//         }
//         arr[0]=temp;

// }


//  Now time complexity is linear, but space complexity is also linear
