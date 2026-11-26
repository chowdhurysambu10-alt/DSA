#include <iostream>
#include <vector>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    bool canAliceWin(int n) {
        // Write your logic here
        int s = 10;
        int x= 0;
        int y = 0;

        while(n > 0 && s > 0){
            if(n>=s){
                n = n-s;
                s = s-1;
                x =1;
                y=0;
            }
            if(n>=s){
                y = 1;
                x = 0;
                n = n-s;
                s = s-1;
            }else{
                break;
            }
        }

        if(x == 1){
            return true;
        }else{
            return false;
        }


        
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    int n;
    bool expected;
};

int main() {
    Solution solution;

    // Turn sequence:
    // Alice turn 1: 10 (cum: 10)  -> Alice wins for n in [10, 18]
    // Bob   turn 1:  9 (cum: 19)  -> Bob   wins for n in [19, 26]
    // Alice turn 2:  8 (cum: 27)  -> Alice wins for n in [27, 33]
    // Bob   turn 2:  7 (cum: 34)  -> Bob   wins for n in [34, 39]
    // Alice turn 3:  6 (cum: 40)  -> Alice wins for n in [40, 44]
    // Bob   turn 3:  5 (cum: 45)  -> Bob   wins for n in [45, 48]
    // Alice turn 4:  4 (cum: 49)  -> Alice wins for n in [49, 51]
    // Bob   turn 4:  3 (cum: 52)  -> Bob   wins for n in [52, 53]
    // Alice turn 5:  2 (cum: 54)  -> Alice wins for n in [54, 54]
    // Bob   turn 5:  1 (cum: 55)  -> Bob   wins for n == 55
    // After 55 stones removed, next move would require 0 stones (impossible)

    vector<TestCase> tests = {
        // 1. Sample & Basic Cases
        {"Sample 1 (n = 12)", 12, true},
        {"Sample 2 (n = 1)", 1, false},

        // 2. Exact Threshold & Off-by-One Boundaries
        {"Just below first move (n = 9)", 9, false},
        {"Exact first move (n = 10)", 10, true},
        {"Just above first move (n = 11)", 11, true},
        {"Just below Bob's 1st move (n = 18)", 18, true},
        {"Exact Bob's 1st move (n = 19)", 19, false},
        {"Just above Bob's 1st move (n = 20)", 20, false},

        // 3. Multi-Turn Alternating Winners & Traps
        {"Alice 2nd move exact (10+9+8 = 27)", 27, true},
        {"Bob 2nd move exact (10+9+8+7 = 34)", 34, false},
        {"Alice 3rd move exact (sum = 40)", 40, true},
        {"Bob 3rd move exact (sum = 45)", 45, false},
        {"Alice 4th move exact (sum = 49)", 49, true},
        {"Bob 4th move exact (sum = 52)", 52, false},
        {"Alice 5th move (remove 2, sum = 54)", 54, true},
        {"Bob 5th move (remove 1, max total = 55)", 55, false},

        // 4. Max Constraint Boundary (n = 50 in standard LeetCode constraints)
        {"Max constraint (n = 50)", 50, true}
    };

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        auto start = chrono::high_resolution_clock::now();
        bool actual = solution.canAliceWin(tests[i].n);
        auto end = chrono::high_resolution_clock::now();
        auto ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();

        if (actual == tests[i].expected) {
            cout << "[PASS] Test " << i + 1 << " (" << tests[i].name << ") - " << ms << " ms\n";
            passed++;
        } else {
            cout << "[FAIL] Test " << i + 1 << " (" << tests[i].name << ")\n"
                 << "       Expected: " << (tests[i].expected ? "true" : "false")
                 << ", Got: " << (actual ? "true" : "false") << "\n";
        }
    }

    cout << "\nVerdict: " << passed << "/" << tests.size() << " tests passed.\n";
    return 0;
}