// You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

// You may assume that each input would have exactly one solution, and you may not use the same element twice.

// You can return the answer in any order.

 
// Example 1:

// Input: nums = [2,7,11,15], target = 9

// Output: [0,1]

// Explanation:

// The sum of nums[0] and nums[1] is 2 + 7 = 9, which equals the target. Therefore, the indices [0, 1] are returned.

// Example 2:

// Input: nums = [3,2,4], target = 6

// Output: [1,2]

#include <iostream>
#include <vector>
#include<unordered_map>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Write your logic here
        unordered_map<int,int>map;

        int n = nums.size();

        for(int i = 0 ; i <n ; i++){
            int need = target-nums[i];

            if(map.find(need)!=map.end()){
                return {map[need],i};
            }
            map.insert({nums[i],i});
        }
        return {

        };

         

   
     
    }
};

int main() {
    Solution solution;

    // Example 1 Test Case
    vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    vector<int> result1 = solution.twoSum(nums1, target1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < result1.size(); ++i) {
        cout << result1[i] << (i + 1 < result1.size() ? ", " : "");
    }
    cout << "] (Expected: [0, 1])" << endl;

    // Example 2 Test Case
    vector<int> nums2 = {3, 2, 4};
    int target2 = 6;
    vector<int> result2 = solution.twoSum(nums2, target2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < result2.size(); ++i) {
        cout << result2[i] << (i + 1 < result2.size() ? ", " : "");
    }
    cout << "] (Expected: [1, 2])" << endl;
    
    // Example 3 Test Case
    vector<int> nums3 = {-1,-2,-3,-4,-5};
    int target3 = -8;
    vector<int> result3 = solution.twoSum(nums3, target3);
    cout << "Example 3 Output: [";
    for (size_t i = 0; i < result3.size(); ++i) {
        cout << result3[i] << (i + 1 < result3.size() ? ", " : "");
    }
    cout << "] (Expected: [2, 4])" << endl;

    return 0;
}