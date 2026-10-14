#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
       int i =0;
       int j = s.size()-1;


       while(i<j){
       swap(s[i],s[j]);
       i++;
       j--;
       }
        
    }
};

int main() {
    Solution solution;

    // Example 1 
    vector<char> s1 = {'h', 'e', 'l', 'l', 'o'};
    solution.reverseString(s1);
    cout << "Example 1 Output: [";
    for (size_t i = 0; i < s1.size(); ++i) {
        cout << "\"" << s1[i] << "\"" << (i + 1 < s1.size() ? ", " : "");
    }
    cout << "] (Expected: [\"o\", \"l\", \"l\", \"e\", \"h\"])" << endl;

    // Example 2 
    vector<char> s2 = {'H', 'a', 'n', 'n', 'a', 'h'};
    solution.reverseString(s2);
    cout << "Example 2 Output: [";
    for (size_t i = 0; i < s2.size(); ++i) {
        cout << "\"" << s2[i] << "\"" << (i + 1 < s2.size() ? ", " : "");
    }
    cout << "] (Expected: [\"h\", \"a\", \"n\", \"n\", \"a\", \"H\"])" << endl;

    return 0;
}