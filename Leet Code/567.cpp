// 567. Permutation in String


// Given two strings s1 and s2, return true if s2 contains a permutation of s1, or false otherwise.

// In other words, return true if one of s1's permutations is the substring of s2.

 

// Example 1:

// Input: s1 = "ab", s2 = "eidbaooo"
// Output: true
// Explanation: s2 contains one permutation of s1 ("ba").
// Example 2:

// Input: s1 = "ab", s2 = "eidboaoo"
// Output: false


#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // if(s1==NULL && s2== NULL){
        //     return false;
        // }

        int x = s1.size(); 
        int y = s2.size();

        int i= 0;
        int j = i+1;
        
        while(j<y){

            if(s2[i]==s1[0] && s2[j]==s1[1]){
                return true;
            }
            
            if(s2[i]==s1[1] && s2[j]==s1[0]){
                return true;
            }
            i++;
            j++;
        }

        while(j<x){

            if(s1[i]==s2[0] && s1[j]==s2[1]){
                return true;
            }
            
            if(s1[i]==s2[1] && s1[j]==s1[0]){
                return true;
            }
            i++;
            j++;
        }

        return false;
        
    }
};

int main() {
    Solution solution;

    // Example 1 Test Case
    string s1_1 = "a";
    string s2_1 = "ab";
    bool result1 = solution.checkInclusion(s1_1, s2_1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    // Example 2 Test Case
    string s1_2 = "ab";
    string s2_2 = "eidboaoo";
    bool result2 = solution.checkInclusion(s1_2, s2_2);
    cout << "Example 2 Output: " << (result2 ? "true" : "false") << " (Expected: false)" << endl;

    return 0;
}







