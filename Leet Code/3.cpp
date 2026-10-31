#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.size();

        for(int i = 0 ; i <n i++){
            for(int j = i; j<n ;j++){
                if()
            }
        }

    }
};

int main() {
    Solution solution;

    // Example 1 
    string s1 = "abcabcbb";
    int result1 = solution.lengthOfLongestSubstring(s1);
    cout << "Example 1 Output: " << result1 << " (Expected: 3)" << endl;

    // Example 2 
    string s2 = "bbbbb";
    int result2 = solution.lengthOfLongestSubstring(s2);
    cout << "Example 2 Output: " << result2 << " (Expected: 1)" << endl;

    // Example 3 
    string s3 = "pwwkew";
    int result3 = solution.lengthOfLongestSubstring(s3);
    cout << "Example 3 Output: " << result3 << " (Expected: 3)" << endl;

    return 0;
}