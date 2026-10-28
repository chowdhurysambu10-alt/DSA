#include <iostream>
#include <vector>
#include<set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>>ans;

        set<vector<int>>s;

        int n = nums.size(); 

        for(int i = 0; i<n; i++){

            for(int j = i+1;j<n; j++){

                for (int k = j+1;k<n;k++){

                    if(nums[i]+nums[j]+nums[k]==0){

                        vector<int>temp={nums[i], nums[j] ,nums[k]};

                        sort(temp.begin(),temp.end());

                        if(s.find(temp) == s.end()){

                            s.insert(temp);

                            ans.push_back(temp);
                        }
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