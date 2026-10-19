#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {


        int count = 0;

        for(int i = 0 ;i<nums.size();i++){
            int x = 1;
            for(int j = i;j<nums.size();j++){

                x = x*nums[j];

                if(x<k){
                    count++;
                }else{
                    break;
                }
            }
        }
        return count;
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {10, 5, 2, 6};
    int k1 = 100;
    int result1 = solution.numSubarrayProductLessThanK(nums1, k1);
    cout << "Example 1 Output: " << result1 << " (Expected: 8)" << endl;

    // Example 2 
    vector<int> nums2 = {1, 2, 3};
    int k2 = 0;
    int result2 = solution.numSubarrayProductLessThanK(nums2, k2);
    cout << "Example 2 Output: " << result2 << " (Expected: 0)" << endl;

    return 0;
}