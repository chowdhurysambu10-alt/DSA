#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // Write your logic here

        int n = nums.size();
        unordered_map<int,int>set;

        for(int i = 0 ; i< n ; i ++){

            if(set.find(nums[i])!=set.end()){

                int x = i - set[nums[i]];

                if(x <= k ){

                    return true;
            }
            
            }
            // set.insert({nums[i],i});
            set[nums[i]]=i;
        }
        return false;
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> nums;
    int k;
    bool expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 2, 3, 1}, 3, true},
        {"Sample 2", {1, 0, 1, 1}, 1, true},
        {"Sample 3", {1, 2, 3, 1, 2, 3}, 2, false},

        // 2. Boundary & Out-of-Bounds Traps
        {"Min size (N = 1, k = 1)", {42}, 1, false},
        // Breaks sliding windows that don't handle k = 0 (distinct indices require |i - j| >= 1)
        {"k = 0 with all duplicates", {1, 1, 1, 1}, 0, false},
        // Breaks loops that pre-fill window up to k without checking i < nums.size()
        {"k > N with duplicate", {5, 1, 2, 3, 5}, 100000, true},
        {"k > N without duplicate", {1, 2, 3, 4, 5}, 100000, false},

        // 3. Off-by-One & Logic Breakers
        // Breaks solutions using < k instead of <= k
        {"Exact boundary (|i - j| == k)", {1, 2, 3, 4, 1}, 4, true},
        // Breaks sliding windows that evict too late (window size k + 2)
        {"Just outside boundary (|i - j| == k + 1)", {1, 2, 3, 4, 1}, 3, false},
        // Breaks unordered_map solutions that fail to update the stored index on a miss
        {"3rd occurrence valid (must update index)", {9, 1, 2, 3, 9, 4, 9}, 2, true},
        // Breaks direct-addressing arrays / tests extreme [-10^9, 10^9] bounds
        {"Extreme negative & positive bounds (true)", {-1000000000, 0, 1000000000, -1000000000}, 3, true},
        {"Extreme negative & positive bounds (false)", {-1000000000, 1000000000, 0, -1000000000}, 2, false},
        {"Duplicate at very end", {1, 2, 3, 4, 5, 6, 7, 7}, 1, true}
    };

    // 4. Max Constraint / TLE Traps (N = 100,000)
    const int N = 100000;

    // TLE Trap A: All distinct with large k (kills O(N * k))
    vector<int> maxDistinct(N);
    for (int i = 0; i < N; ++i) maxDistinct[i] = i;
    tests.push_back({"Max N (1e5, k=5e4) - All distinct", maxDistinct, 50000, false});

    // TLE Trap B: Only duplicate is at index 49999 and 99999 (distance == 50000)
    vector<int> maxEndDup = maxDistinct;
    maxEndDup[N - 1] = 49999;
    tests.push_back({"Max N (1e5, k=5e4) - Exact boundary at end", maxEndDup, 50000, true});
    tests.push_back({"Max N (1e5, k=49999) - Just outside at end", maxEndDup, 49999, false});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        bool actual = solution.containsNearbyDuplicate(inputCopy, tests[i].k);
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