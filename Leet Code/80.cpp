#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
      int k=2;

      for(int i=2;i<nums.size();i++){
        if(nums[i]!=nums[k-2]){
            nums[k]=nums[i];
            k++;
        }
      }
      return k;
    }

};

int main() {
    Solution solution;

    vector<int> nums = {1, 1, 1, 2, 2, 3};

   
    int k = solution.removeDuplicates(nums);

   
    cout << "Returned k: " << k << endl;
    cout << "Modified array (first " << k << " elements): [";
    for (int i = 0; i < k; i++) {
        cout << nums[i] << (i < k - 1 ? ", " : "");
    }
    cout << "]" << endl;

    return 0;
}