#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:

    void sortColors(vector<int>& nums) {

        int n = nums.size();

        int x = 0 , y= 0, z = 0;

        for(int i = 0 ;i<n;i++){
            if(nums[i]==0){
                x++;
            }
            if(nums[i]==1){
                y++;
            }if(nums[i]==2){
                z++;
            }
        }

        for (int i = 0;i<x;i++){
            nums[i]=0;
        }

        for (int i = x;i<x+y;i++){
            nums[i]=1;
        }

        for (int i =x+y ;i<x+y+z;i++){
            nums[i]=2;
        }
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