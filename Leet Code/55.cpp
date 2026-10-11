#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size()-1;
        int i=0;
        while(i<=n){
            if(nums[i]==nums[n]){
                return true;
            }
            if(nums[i]==0){
                return false;
            }
            i+=nums[i];
        }
        return false;
        
    }
};

int main() {
    Solution solution;

   
    vector<int> nums1 = {2, 3, 1, 1, 4};
    bool result1 = solution.canJump(nums1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    
    // vector<int> nums2 = {3, 2, 1, 0, 4};
    // bool result2 = solution.canJump(nums2);
    // cout << "Example 2 Output: " << (result2 ? "true" : "false") << " (Expected: false)" << endl;

    return 0;
}