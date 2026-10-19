#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
      
      int n = nums.size()-1;
      vector<int>ans(nums.size());

      int i = 0;
      int j = n;
      int k = n;

        while(i<=j){
            int a = nums[i]*nums[i];
            int b = nums[j]*nums[j];

            if(a>b){
                ans[k]=a;
                i++;
            }else{
                ans[k]=b;
                j--;
            }
            k--;
        }
        return ans;
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {-4, -1, 0, 3, 10};
    vector<int> result1 = solution.sortedSquares(nums1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < result1.size(); ++i) {
        cout << result1[i] << (i + 1 < result1.size() ? ", " : "");
    }
    cout << "] (Expected: [0, 1, 9, 16, 100])" << endl;

    // Example 2 
    vector<int> nums2 = {-7, -3, 2, 3, 11};
    vector<int> result2 = solution.sortedSquares(nums2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < result2.size(); ++i) {
        cout << result2[i] << (i + 1 < result2.size() ? ", " : "");
    }
    cout << "] (Expected: [4, 9, 9, 49, 121])" << endl;

    return 0;
}