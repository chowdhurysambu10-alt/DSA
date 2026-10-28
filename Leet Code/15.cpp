#include <iostream>
#include <vector>
#include<set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>>ans;
        int n = nums.size();

        sort(nums.begin(),nums.end());

        for(int i = 0; i<n;i++){

            if(i> 0 && nums[i]==nums[i-1]){
                continue; 
            }

            int j = i+1;
            int k = n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum < 0){
                    j++;
                }if(sum>0){
                    k--;
                }if(sum == 0){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j] == nums[j-1]){
                        j++;
                    }
                }
            }

        }

    return ans;
    }
};

// 2D 
void printResult(const vector<vector<int>>& result) {
    cout << "[";
    for (size_t i = 0; i < result.size(); ++i) {
        cout << "[";
        for (size_t j = 0; j < result[i].size(); ++j) {
            cout << result[i][j] << (j + 1 < result[i].size() ? ", " : "");
        }
        cout << "]" << (i + 1 < result.size() ? ", " : "");
    }
    cout << "]" << endl;
}

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> result1 = solution.threeSum(nums1);
    cout << "Example 1 Output: ";
    printResult(result1);
    cout << "Expected: [[-1, -1, 2], [-1, 0, 1]] (order may vary)\n" << endl;

    // Example 2 
    vector<int> nums2 = {0, 1, 1};
    vector<vector<int>> result2 = solution.threeSum(nums2);
    cout << "Example 2 Output: ";
    printResult(result2);
    cout << "Expected: []\n" << endl;

    // Example 3 
    vector<int> nums3 = {0, 0, 0};
    vector<vector<int>> result3 = solution.threeSum(nums3);
    cout << "Example 3 Output: ";
    printResult(result3);
    cout << "Expected: [[0, 0, 0]]\n" << endl;

    return 0;
}