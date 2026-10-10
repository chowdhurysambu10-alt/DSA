#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
      
        int i = m-1;
        int j = n-1;
        int k = (m+n)-1;

        while (i>=0 && j>=0){
            if(nums2[j]>nums1[i]){
                nums1[k]=nums2[j];
                j--;
            }else{
                nums1[k]=nums1[i];
                nums1[i]=nums2[j];
                i--;
            }
            k--;
        } 
    }
};

int main() {
    Solution solution;

    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    int m = 3;
    vector<int> nums2 = {2, 5, 6};
    int n = 3;

    
    solution.merge(nums1, m, nums2, n);


    cout << "Output: [";
    for (int i = 0; i < nums1.size(); i++) {
        cout << nums1[i] << (i < nums1.size() - 1 ? ", " : "");
    }
    cout << "]" << endl;

    return 0;
}