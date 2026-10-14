#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
     int i= 0;
     int j=numbers.size()-1;

     while(i<j){
        int sum =numbers[i]+numbers[j];

        if(sum==target){
            return {i+1,j+1};
        }
    
        if(sum>target){
            j--;
        }else{
            i++;
        }
     }
    return {};
    }
};

int main() {
    Solution solution;

    // Example 1
    vector<int> numbers1 = {2, 7, 11, 15};
    int target1 = 9;
    vector<int> result1 = solution.twoSum(numbers1, target1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < result1.size(); ++i) {
        cout << result1[i] << (i + 1 < result1.size() ? ", " : "");
    }
    cout << "] (Expected: [1, 2])" << endl;

    // Example 2
    vector<int> numbers2 = {2, 3, 4};
    int target2 = 6;
    vector<int> result2 = solution.twoSum(numbers2, target2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < result2.size(); ++i) {
        cout << result2[i] << (i + 1 < result2.size() ? ", " : "");
    }
    cout << "] (Expected: [1, 3])" << endl;

    return 0;
}