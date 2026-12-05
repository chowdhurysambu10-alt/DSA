#include <iostream>
#include <vector>
#include <numeric>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // Write your logic here
        int  n = nums.size();
        vector<int>a(n,0);
        vector<int>b(n,0);

        a[0]=nums[0];
        for(int i = 1 ; i < n  ; i ++){
            a[i] = nums[i] + a[i-1];
        }

        b[n-1]=nums[n-1];

        for(int i = n-2 ; i >= 0  ; i --){
            b[i] = nums[i] + b[i+1];
        }

        int p = 0 ;
        int q = 0 ;

        for(int i = 0 ; i< n ; i ++){
            if(a[i]==b[i]){
                return i;
            }
        }
        return -1;

    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> nums;
    int expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 7, 3, 6, 5, 6}, 3},
        {"Sample 2", {1, 2, 3}, -1},
        {"Sample 3 (Left edge pivot at index 0)", {2, 1, -1}, 0},

        // 2. Minimum & Edge Boundaries
        {"Min size (N = 1, non-zero)", {42}, 0},
        {"Min size (N = 1, zero)", {0}, 0},
        {"Two elements - pivot at 0", {5, 0}, 0},
        {"Two elements - pivot at 1", {0, 5}, 1},
        {"Two elements - no pivot", {1, 1}, -1},

        // 3. Algorithm Breakers & Leftmost Priority Traps
        // Multiple valid pivots (0, 1, 2, 3); must return leftmost (0)
        {"All zeros (must return 0, not last index)", {0, 0, 0, 0, 0}, 0},
        // Right edge pivot: sum of left elements == 0
        {"Right edge pivot (index N - 1)", {-1, 1, 5}, 2},
        // Multiple non-zero pivots (indices 2 and 5); must return 2
        {"Multiple pivots (indices 2 and 5 -> return 2)", {1, 2, 99, 3, -3, 50, 3}, 2},
        // Breaks solutions that forget to subtract nums[i] from totalSum
        {"Center element exclusion trap", {3, 4, 3}, 1},
        // Negative numbers summing to zero around pivot
        {"All negative numbers with valid pivot", {-1, -1, -1, -1, -1, 0}, 2},
        {"All negative numbers - no pivot", {-1, -1, -1, -1, -1, -1}, -1},
        // Extreme element values [-1000, 1000]
        {"Extreme values (-1000 and 1000)", {-1000, 1000, -1000, 1000, 777}, 4}
    };

    // 4. Max Constraint / TLE Traps (N = 10,000 in standard LeetCode constraints)
    const int N = 10000;

    // TLE Trap A: Max N with no valid pivot (kills O(N^2) prefix-recomputation)
    vector<int> maxNoPivot(N, 1);
    maxNoPivot[0] = 2; // total sum = 10001 (odd), impossible to split evenly
    tests.push_back({"Max N (1e4) - No pivot (kills O(N^2))", maxNoPivot, -1});

    // TLE Trap B: Max N with pivot at the very last index (N - 1)
    vector<int> maxRightPivot(N, 0);
    for (int i = 0; i < N - 1; ++i) {
        maxRightPivot[i] = (i % 2 == 0) ? 1000 : -1000; // pairs cancel out -> sum = 0
    }
    maxRightPivot[N - 2] = 0; // N-1 is 9999 (odd), so indices 0..9997 have 9998 elements (4999 pairs = 0)
    maxRightPivot[N - 1] = 999;
    tests.push_back({"Max N (1e4) - Pivot at last index (9999)", maxRightPivot, N - 1});

    // TLE Trap C: Max N with exact middle pivot and large alternating values
    vector<int> maxMidPivot(9999, 0);
    for (int i = 0; i < 4999; ++i) {
        maxMidPivot[i] = 1000;
        maxMidPivot[9998 - i] = 1000;
    }
    maxMidPivot[4999] = -1000;
    tests.push_back({"Max N (9999) - Pivot at exact middle (4999)", maxMidPivot, 4999});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.pivotIndex(inputCopy);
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