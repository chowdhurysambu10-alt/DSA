#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <chrono>
#include <string>
#include <set>

using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        
        
        int n = fruits.size();
        int max1 = 0;

        int i = 0 ;
        int j = 0 ;

        unordered_map<int,int>map;

        while(j<n){

            map[fruits[j]]++;

            while(map.size()>2){

                map[fruits[i]]--;

                if(map[fruits[i]]==0){

                map.erase(fruits[i]);
               
            }
             i++;

            }
            max1= max(max1,j-i+1);
            j++;

        }
        return max1;
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> fruits;
    int expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 2, 1}, 3},
        {"Sample 2", {0, 1, 2, 2}, 3},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1)", {0}, 1},
        {"Two distinct (N = 2)", {0, 1}, 2},
        {"All identical", {5, 5, 5, 5, 5, 5}, 6},
        {"All distinct", {0, 1, 2, 3, 4, 5, 6}, 2},

        // 3. Algorithm Breakers & Sliding Window Traps
        // Breaks naive reset (must keep trailing streak of previous fruit)
        {"Trailing streak trap", {3, 3, 3, 1, 2, 1, 1, 2, 3, 3, 4}, 5},
        // Breaks code that drops the wrong fruit type when 3rd type appears
        {"Interleaved eviction trap", {1, 2, 1, 2, 1, 3, 3, 3, 3, 1}, 6},
        // Breaks frequency-based eviction that forgets to shrink left past '2'
        {"Non-contiguous eviction trap", {1, 1, 1, 2, 1, 3, 3}, 5},
        // Constant window shrinking on every step
        {"3-cycle alternating", {0, 1, 2, 0, 1, 2, 0, 1, 2}, 2},

        // 4. Off-by-One & Boundary Answer Positions
        {"Answer at very end", {0, 1, 2, 3, 4, 5, 5, 5, 5}, 5},
        {"Answer at very start", {7, 7, 7, 8, 8, 9, 10, 11, 12}, 5},
        {"Zero & max-valid IDs", {0, 5, 0, 5, 1, 0}, 4}
    };

    // 5. Max Constraint / TLE Traps (N = 100,000)
    // TLE Trap A: All distinct (kills O(N^2) and bad hash-map erasing)
    vector<int> maxDistinct(100000);
    for (int i = 0; i < 100000; ++i) maxDistinct[i] = i;
    tests.push_back({"Max N (1e5) - All distinct", maxDistinct, 2});

    // TLE Trap B: Entire array valid (alternating 2 fruits)
    vector<int> maxAlternating(100000);
    for (int i = 0; i < 100000; ++i) maxAlternating[i] = i % 2;
    tests.push_back({"Max N (1e5) - Full alternating", maxAlternating, 100000});

    // TLE Trap C: Massive sudden shrink in the middle
    vector<int> maxShrink;
    maxShrink.reserve(100000);
    for (int i = 0; i < 49998; ++i) maxShrink.push_back(0);
    maxShrink.push_back(1);
    maxShrink.push_back(2);
    for (int i = 0; i < 50000; ++i) maxShrink.push_back(3);
    tests.push_back({"Max N (1e5) - Heavy shrink", maxShrink, 50001});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].fruits;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.totalFruit(inputCopy);
        auto end = chrono::high_resolution_clock::now();
        auto ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();

        if (actual == tests[i].expected) {
            cout << "[PASS] Test " << i + 1 << " (" << tests[i].name << ") - " << ms << " ms\n";
            passed++;
        } else {
            cout << "[FAIL] Test " << i + 1 << " (" << tests[i].name << ")\n"
                 << "       Expected: " << tests[i].expected << ", Got: " << actual << "\n";
        }
    }

    cout << "\nVerdict: " << passed << "/" << tests.size() << " tests passed.\n";
    return 0;
}




