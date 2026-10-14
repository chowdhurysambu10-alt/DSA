#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {

    //    for (int i=0;i<nums.size();i++){
    //     if(nums[i]== 0 ){
    //         int j =i+1;
    //         while(j<nums.size() && nums[j]== 0 ){
    //             j++;
    //         }
    //         if(j< nums.size()){
    //             swap(nums[i], nums[j]);
    //         }
    //     }

    //    } 

    int j=0;
    int i=0;

    while (j<nums.size()){
        if(nums[j]!=0){
            swap(nums[j],nums[i]);
            i++;
        }
        j++;
    }
    
    }
};

int main() {
    Solution solution;

    // Example 1
    vector<int> nums1 = {0, 1, 0, 3, 12};
    solution.moveZeroes(nums1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < nums1.size(); ++i) {
        cout << nums1[i] << (i + 1 < nums1.size() ? ", " : "");
    }
    cout << "] (Expected: [1, 3, 12, 0, 0])" << endl;

    // Example 2
    vector<int> nums2 = {0};
    solution.moveZeroes(nums2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < nums2.size(); ++i) {
        cout << nums2[i] << (i + 1 < nums2.size() ? ", " : "");
    }
    cout << "] (Expected: [0])" << endl;

    return 0;
}