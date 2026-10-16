#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int j = height.size()-1;
        int max_area=0;

        while(i<j){
            int len = j-i;
            int hight = min(height[i],height[j]);
            int area = (len*hight);
            max_area = max(max_area,area);

            if(height[i]>height[j]){
                j--;
            }else{
                i++;
            }
        }

        return max_area;
        
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> height1 = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int result1 = solution.maxArea(height1);
    cout << "Example 1 Output: " << result1 << " (Expected: 49)" << endl;

    // Example 2 
    vector<int> height2 = {1, 1};
    int result2 = solution.maxArea(height2);
    cout << "Example 2 Output: " << result2 << " (Expected: 1)" << endl;

    return 0;
}