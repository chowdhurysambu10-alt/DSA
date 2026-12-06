#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // Write your logic here

        int n = nums.size();
        vector<int>pre(n);

        pre[0]= nums[0];

        for(int i = 1 ; i < n; i ++){
            pre[i]= nums[i] + pre[i-1];
        }

        unordered_map<int , int>map;
        map[0] = 1;

        int x =0 ;

        for(int j = 0 ; j <n ; j ++){

            int val = pre[j]- k;

            if(map.find(val) != map.end()){
                x += map[val];
            }
            map[pre[j]]++;

        }
        return x;
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> nums;
    int k;
    int expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 1, 1}, 2, 2},
        {"Sample 2", {1, 2, 3}, 3, 2},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1, match)", {5}, 5, 1},
        {"Min size (N = 1, no match)", {5}, 0, 0},
        {"Min size (N = 1, zero target)", {0}, 0, 1},
        {"Extreme k bounds (k = 10^7, unreachable)", {1000, 1000, 1000}, 10000000, 0},
        {"Extreme k bounds (k = -10^7, unreachable)", {-1000, -1000}, -10000000, 0},

        // 3. Algorithm Breakers (Anti-Sliding Window & Prefix-Sum Traps)
        // Breaks two-pointer / sliding window (assumes non-negative monotonicity)
        {"Negative numbers breaking sliding window", {1, -1, 1, 1, 1}, 2, 4},
        {"Negative target k < 0", {-1, -2, -3, 1, -2}, -3, 3},
        // Breaks solutions that forget mp[0] = 1 (subarray starting at index 0)
        {"Prefix from index 0 equals k", {3, 4, -7, 1, 3, 3, 1, -4}, 7, 4},
        // Breaks solutions that insert current prefixSum into map BEFORE querying (prefixSum - k)
        // When k == 0, querying after insertion falsely counts empty subarrays!
        {"k = 0 with no zero-sum subarrays (order-of-ops trap)", {1, 2, 3, 4}, 0, 0},
        // All zeros: N * (N + 1) / 2 = 6 * 7 / 2 = 21 subarrays
        {"All zeros with k = 0 (combinatorial count)", {0, 0, 0, 0, 0, 0}, 0, 21},
        // Overlapping zero-sum subarrays
        {"Multiple overlapping zero-sum subarrays", {1, -1, 0, 1, -1}, 0, 7},
        // Subarray at the very end only
        {"Match only at very last element", {2, 4, 6, 8, 100}, 100, 1},
        // Extreme element values [-1000, 1000] canceling out
        {"Extreme values (-1000 / 1000) canceling", {-1000, 1000, -1000, 1000}, 0, 4}
    };

    // 4. Max Constraint / TLE & Overflow Traps (N = 20,000)
    const int N = 20000;

    // Stress A: All zeros at max N -> N*(N+1)/2 = 200,010,000 (kills O(N^2) brute force)
    vector<int> maxZeros(N, 0);
    tests.push_back({"Max N (2e4) - All zeros, k = 0 (200M subarrays)", maxZeros, 0, 200010000});

    // Stress B: Alternating +1000 and -1000 with k = 0
    // Prefix sums: 0 (10001 times), 1000 (10000 times)
    // Count = (10001 * 10000 / 2) + (10000 * 9999 / 2) = 50,005,000 + 49,995,000 = 100,000,000
    vector<int> maxAlternating(N);
    for (int i = 0; i < N; ++i) maxAlternating[i] = (i % 2 == 0) ? 1000 : -1000;
    tests.push_back({"Max N (2e4) - Alternating +/-1000, k = 0", maxAlternating, 0, 100000000});

    // Stress C: Max positive sum (20,000 * 1000 = 2 * 10^7), single full-array match
    vector<int> maxFullSum(N, 1000);
    tests.push_back({"Max N (2e4) - Full array sum == 2*10^7", maxFullSum, 20000000, 1});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.subarraySum(inputCopy, tests[i].k);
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