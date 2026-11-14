#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        
        int n = nums.size()-1;
        int i = 0;
        int j = k-1;

        double sum = 0 ;

        for(int i = 0; i<k;i++){
            sum +=nums[i];
        }
        double Newsum = sum/k;
        
        while(j<n){
            sum = sum - nums[i] + nums[j+1];
            i++;
            j++; 
            Newsum = max(Newsum,(sum/k)); 
        }
        return Newsum;

    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> nums1 = {1, 12, -5, -6, 50, 3};
    int k1 = 4;
    double result1 = solution.findMaxAverage(nums1, k1);
    cout << fixed << setprecision(5);
    cout << "Example 1 Output: " << result1 << " (Expected: 12.75000)" << endl;

    // Example 2 
    vector<int> nums2 = {5};
    int k2 = 1;
    double result2 = solution.findMaxAverage(nums2, k2);
    cout << "Example 2 Output: " << result2 << " (Expected: 5.00000)" << endl;

    return 0;
}