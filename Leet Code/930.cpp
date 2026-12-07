#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // Write your logic here
        int n = nums.size();
        
        vector<int>pre(n);

        unordered_map<int,int>map;
        map[0]=1;

        pre[0]=nums[0];

        for(int i = 1; i<n ; i ++){
            pre[i]= nums[i] + pre[i-1];
        }
        int ans=0;

        for(int i = 0 ; i < n  ; i ++){

            int value = pre[i] - goal ;

            if(map.find(value)!= map.end()){

                ans += map[value];
            }
            map[pre[i]]++;
        }
        return ans;

        
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> nums;
    int goal;
    int expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 0, 1, 0, 1}, 2, 4},
        {"Sample 2 (All zeros, goal = 0)", {0, 0, 0, 0, 0}, 0, 15},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1, [0], goal = 0)", {0}, 0, 1},
        {"Min size (N = 1, [0], goal = 1)", {0}, 1, 0},
        {"Min size (N = 1, [1], goal = 0)", {1}, 0, 0},
        {"Min size (N = 1, [1], goal = 1)", {1}, 1, 1},
        {"Full array sum required (all 1s, goal = N)", {1, 1, 1, 1, 1}, 5, 1},
        {"Unreachable goal (goal > total 1s)", {1, 0, 1, 0, 1}, 4, 0},

        // 3. Algorithm Breakers & Sliding Window / Prefix-Sum Traps
        // Breaks atMost(goal) - atMost(goal - 1) if atMost(-1) isn't handled properly!
        {"goal = 0 with mixed 0s and 1s (atMost(-1) trap)", {0, 0, 1, 0, 0, 0, 1, 0}, 0, 10},
        // Breaks solutions that insert current prefixSum into map BEFORE querying (prefixSum - goal)
        {"goal = 0 with all 1s (order-of-ops trap)", {1, 1, 1, 1}, 0, 0},
        // Breaks solutions missing mp[0] = 1 (subarray starting at index 0)
        {"Prefix from index 0 equals goal", {1, 0, 1, 0, 0}, 2, 3},
        // Leading and trailing zeros around target 1s (combinatorial product: 3 * 4 = 12)
        {"Leading and trailing zeros around single 1", {0, 0, 1, 0, 0, 0}, 1, 12},
        // Multiple zeros between 1s
        {"Clusters of zeros separating 1s", {0, 1, 0, 0, 1, 0, 1, 0}, 2, 10},
        // Single 1 at the very end
        {"Match only at the very last element", {0, 0, 0, 0, 1}, 1, 5}
    };

    // 4. Max Constraint / TLE & Overflow Traps (N = 30,000)
    const int N = 30000;

    // Stress A: All zeros at max N with goal = 0 -> N*(N+1)/2 = 450,015,000 (kills O(N^2) brute force)
    vector<int> maxZeros(N, 0);
    tests.push_back({"Max N (3e4) - All zeros, goal = 0 (450M subarrays)", maxZeros, 0, 450015000});

    // Stress B: All zeros at max N with goal = 1 -> 0 valid subarrays
    tests.push_back({"Max N (3e4) - All zeros, goal = 1", maxZeros, 1, 0});

    // Stress C: All ones at max N with goal = 15,000 -> 15,001 valid subarrays
    vector<int> maxOnes(N, 1);
    tests.push_back({"Max N (3e4) - All ones, goal = 15000", maxOnes, 15000, 15001});

    // Stress D: Alternating 0 and 1 at max N with goal = 7500
    // 15,000 ones total; each contiguous block of 7,500 ones has (2 options on left) * (2 options on right) = 4 subarrays
    // 7,501 positions * 4 = 30,004
    vector<int> maxAlt(N);
    for (int i = 0; i < N; ++i) maxAlt[i] = i % 2;
    tests.push_back({"Max N (3e4) - Alternating 0/1, goal = 7500", maxAlt, 7500, 30004});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.numSubarraysWithSum(inputCopy, tests[i].goal);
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