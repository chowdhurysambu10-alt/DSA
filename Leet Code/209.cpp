#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int  n = nums.size();
        int j = 0;
        int sum = 0 ;
        int ans = INT_MAX;

        for(int i = 0 ; i<n ; i++){
            sum +=nums[i];
            
            while(sum>= target){

                int len = i-j+1;
                ans = min(ans,len);

                sum -= nums[j];
                j++;
            }
        }
        if(ans == INT_MAX){
            return 0;
        }else{
            return ans;
        }
    }
};

int main() {
    Solution solution;

    // Example 1 
    int target1 = 7;
    vector<int> nums1 = {2, 3, 1, 2, 4, 3};
    int result1 = solution.minSubArrayLen(target1, nums1);
    cout << "Example 1 Output: " << result1 << " (Expected: 2)" << endl;

    // Example 2 
    int target2 = 4;
    vector<int> nums2 = {1, 4, 4};
    int result2 = solution.minSubArrayLen(target2, nums2);
    cout << "Example 2 Output: " << result2 << " (Expected: 1)" << endl;

    // Example 3 
    int target3 = 11;
    vector<int> nums3 = {1, 1, 1, 1, 1, 1, 1, 1};
    int result3 = solution.minSubArrayLen(target3, nums3);
    cout << "Example 3 Output: " << result3 << " (Expected: 0)" << endl;

    return 0;
}