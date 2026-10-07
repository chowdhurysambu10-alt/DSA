#include<iostream>

using namespace std;

int main(){
vector<int>nums={-1,-100,3,99};
// vector<int>arr={1,2,3,4,5,6,7};


int n = nums.size();
        int k=3;
         k = k % n;
        int count = 0;       // 0 theke start
        int x = n - 1;

        vector<int> ans(n);

        for (int i = n - 1; i >= 0; i--) {
            if (count >= k) {            // tomar same condition
                ans[x] = nums[i];
                x--;
            } else {
                ans[k - 1 - count] = nums[i];   // front part ulta dik theke bose
                count++;
            }
        }

        for (int i = 0; i < n; i++) {
            nums[i] = ans[i];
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
