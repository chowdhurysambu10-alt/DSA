#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:

    void dev(vector<int> &nums, int st, int end) {

        int mide = (st + end) / 2;
        if(st<end){
        dev(nums, st, mide);
        dev(nums, mide + 1, end);

        marge(nums, st, mide, end);
        }
    }

    void marge(vector<int>& nums, int st, int mide, int end) {
        int i = st;
        int j = mide + 1;
        vector<int> temp;

        while (i <= mide && j <= end) {

            if (nums[i] <= nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }
        while (i <= mide) {
            temp.push_back(nums[i]);
            i++;
        }
        while (j <= end) {
            temp.push_back(nums[j]);
            j++;
        }

        for (int i = 0; i < temp.size(); i++) {
            nums[st+i]=temp[i];
        }
    }
    void sortColors(vector<int>& nums) {

        int n = nums.size();

        dev(nums,0,n-1);
      
        
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {2, 0, 2, 1, 1, 0};
    solution.sortColors(nums1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < nums1.size(); ++i) {
        cout << nums1[i] << (i + 1 < nums1.size() ? ", " : "");
    }
    cout << "] (Expected: [0, 0, 1, 1, 2, 2])" << endl;

    // Example 2 
    vector<int> nums2 = {2, 0, 1};
    solution.sortColors(nums2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < nums2.size(); ++i) {
        cout << nums2[i] << (i + 1 < nums2.size() ? ", " : "");
    }
    cout << "] (Expected: [0, 1, 2])" << endl;

    return 0;
}