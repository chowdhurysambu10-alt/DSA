#include <iostream>
#include <string>
#include <cctype>

using namespace std;

class Solution {
public:

    bool alpha(char c){
        if(( c >= '0' && c<= '9' )|| (tolower(c)>='a' && tolower(c)<='z')){
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;

      while(i<j){

        if(!alpha(s[i])){
            i++;
            continue;
        }
        
        if(!alpha(s[j])){
            j--;
            continue;
        }
        
        if(tolower(s[i])!=tolower(s[j])){
            return false;
        }
        i++;
        j--;
      }
      return true;
    }
};

int main() {
    Solution solution;

    // Example 1 
    string s1 = "A man, a plan, a canal: Panama";
    bool result1 = solution.isPalindrome(s1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    // Example 2 
    string s2 = "race a car";
    bool result2 = solution.isPalindrome(s2);
    cout << "Example 2 Output: " << (result2 ? "true" : "false") << " (Expected: false)" << endl;

    // Example 3
    string s3 = " ";
    bool result3 = solution.isPalindrome(s3);
    cout << "Example 3 Output: " << (result3 ? "true" : "false") << " (Expected: true)" << endl;

    return 0;
}