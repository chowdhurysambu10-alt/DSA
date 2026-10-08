#include<iostream>

using namespace std;

int main(){
vector<int>nums={-1,-100,3,99};
// vector<int>arr={1,2,3,4,5,6,7};


int n = nums.size();
        int k=3;
        k = k % n;
        int count = 0;      
        int x = n - 1;

//  brute force approach, not good because time complexity, n^2.  TLE <----------------

// for(int i=n;i>n-k;i--){

//         int temp = arr[n-1]; 
//         for(int j=n-1;j>0;j--){
//             arr[j]=arr[j-1];
//         }
//         arr[0]=temp;

// }


//  Now time complexity is linear, but space complexity is also linear       <-------------   time complexity, n . 


        // vector<int> ans(n);

        // for (int i = n - 1; i >= 0; i--) {
        //     if (count >= k) {            
        //         ans[x] = nums[i];
        //         x--;
        //     } else {
        //         ans[k - 1 - count] = nums[i];
        //         count++;
        //     }
        // }

        // for (int i = 0; i < n; i++) {
        //     nums[i] = ans[i];
        // }




// Now leet code level soltion 

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        int count = 0;
        int x = k;

        vector<int> ans(n);

        for(int i=n-k;i<n;i++){
            ans[count]=nums[i];
            count++;
        }

        for(int i=0;i<n-k;i++){
            ans[x]=nums[i];
            x++;
        }

        for (int i = 0; i < n; i++) {
            nums[i] = ans[i];
        }

        return;
    }
};


for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
}

}



