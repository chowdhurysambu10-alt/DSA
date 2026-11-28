#include <iostream>
#include <vector>
#include<set>

using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      set<int>st;

      st.insert(nums.begin(),nums.end());

        int i = 0;

    //    for(auto x : st){
    //     nums[i] = x;
    //     i++;
    //    }
       return st.size();
    }
};

int main() {
    Solution solution;

    
    vector<int> nums1 = {1, 1, 2};
    int k1 = solution.removeDuplicates(nums1);
    cout << "Example 1 Output (k = " << k1 << "): [";
    for (int i = 0; i < k1; i++) {
        cout << nums1[i] << (i < k1 - 1 ? ", " : "");
    }
    cout << "] (Expected: [1, 2])" << endl;



    vector<int> nums2 = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int k2 = solution.removeDuplicates(nums2);
    cout << "Example 2 Output (k = " << k2 << "): [";
    for (int i = 0; i < k2; i++) {
        cout << nums2[i] << (i < k2 - 1 ? ", " : "");
    }
    cout << "] (Expected: [0, 1, 2, 3, 4])" << endl;

    return 0;
}