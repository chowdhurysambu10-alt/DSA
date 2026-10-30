#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

       vector<char>temp;
       int max_len = 0;

       int n = s.size();

       for(int i = 0; i<n;i++){
        int j = 0;
        bool found = false;

        while(j<temp.size()){
            if(temp[j]==s[i]){
                found = true;
                break;
            }
            j++;
        }

        if(found == true){
            temp.clear();
        }

        temp.push_back(s[i]);
        int x = temp.size();

        max_len = max(max_len,x);

       }
       return max_len;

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