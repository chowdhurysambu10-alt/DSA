#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        
        for(int i=0;i<nums.size();i++){
            if(nums[i]==val){
                nums.erase(nums.begin()+i);
                i--;
            }
        }
        int k = nums.size();

        return k;
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {3, 2, 2, 3};
    int val1 = 3;
    int k1 = solution.removeElement(nums1, val1);
    cout << "Example 1 Output (k = " << k1 << "): [";
    for (int i = 0; i < k1; i++) {
        cout << nums1[i] << (i < k1 - 1 ? ", " : "");
    }
    cout << "] (Expected k: 2, Elements: [2, 2])" << endl;

    // Example 2 
    vector<int> nums2 = {0, 1, 2, 2, 3, 0, 4, 2};
    int val2 = 2;
    int k2 = solution.removeElement(nums2, val2);
    cout << "Example 2 Output (k = " << k2 << "): [";
    for (int i = 0; i < k2; i++) {
        cout << nums2[i] << (i < k2 - 1 ? ", " : "");
    }
    cout << "] (Expected k: 5, Elements: [0, 1, 3, 0, 4] in any order)" << endl;

    return 0;
}