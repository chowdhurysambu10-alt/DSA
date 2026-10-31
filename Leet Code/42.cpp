#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();


        int water = 0;

        vector<int>left_max(n,0);
        vector<int>right_max(n,0);

        left_max[0]=height[0];
        right_max[n-1]=height[n-1];

        for(int i = 1 ;i <n ; i++){
            left_max[i]=max(left_max[i-1],height[i]);
        }

        for(int i = n-2 ;i>=0 ; i--){
            right_max[i]=max(right_max[i+1],height[i]);
        }


        for(int i = 0 ;i<n ; i++){

            water += max(0,min(left_max[i],right_max[i])-height[i]);

        }

        return water;
    
        
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<int> height1 = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    int result1 = solution.trap(height1);
    cout << "Example 1 Output: " << result1 << " (Expected: 6)" << endl;

    // Example 2 
    vector<int> height2 = {4, 2, 0, 3, 2, 5};
    int result2 = solution.trap(height2);
    cout << "Example 2 Output: " << result2 << " (Expected: 9)" << endl;

    return 0;
}





// broutforse approch ->


    //    int water = 0;

    //    int n = height.size();

    //     for(int i = 0 ; i<n ; i++){

    //         int j = i-1;
    //         int  r_max = 0;
    //         int  l_max = 0;

    //         while(j>=0){
    //             l_max= max(l_max,height[j]);
    //             j--;
    //         }

    //         int k = i+1;
    //          while(k<n){
    //             r_max= max(r_max,height[k]);
    //             k++;
    //         }

    //         int x = min(l_max,r_max)-height[i];

    //         if(x>0){
    //             water +=x;
    //         }
   
    //     }

    //     return water;
