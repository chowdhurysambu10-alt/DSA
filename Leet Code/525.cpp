#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        // Write your logic here
        int n = nums.size();
        vector<int>pre(n);

        for(int i = 0 ; i <n ; i ++){
            if(nums[i]==0){
                pre[i]= -1;
            }else{
                pre[i]= 1;
            }
        }

        unordered_map<int,int>map;
        map[0]= -1;
        int sum = 0;
        int ans = 0;
        for(int i = 0; i<n; i ++){

            sum += pre[i];

            if(map.find(sum)!= map.end()){
                ans =  i - map[sum];
            }else{
               map.insert({sum,i});
            }
        }
        return ans;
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
        {"Sample 1", {0, 1}, 2},
        {"Sample 2", {0, 1, 0}, 2},
        {"Sample 3", {0, 1, 1, 1, 1, 1, 0, 0, 0}, 6},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1, single 0)", {0}, 0},
        {"Min size (N = 1, single 1)", {1}, 0},
        {"Two elements identical (0, 0)", {0, 0}, 0},
        {"Two elements identical (1, 1)", {1, 1}, 0},
        {"All zeros (N = 6)", {0, 0, 0, 0, 0, 0}, 0},
        {"All ones (N = 6)", {1, 1, 1, 1, 1, 1}, 0},

        // 3. Algorithm Breakers & Prefix-Sum Traps
        // Breaks solutions missing mp[0] = -1 (longest subarray starts at index 0)
        {"Longest subarray starts at index 0", {0, 0, 1, 1, 0}, 4},
        {"Full array balanced (starts at 0, ends at N - 1)", {1, 0, 0, 1, 1, 0}, 6},
        // Breaks solutions that overwrite first-seen prefix sum index in map!
        // Prefix sums (+1 for 1, -1 for 0):
        // idx: -1  0  1  2  3  4  5
        // val:     0  0  1  0  1  1
        // sum:  0 -1 -2 -1 -2 -1  0 -> max len = 5 - (-1) = 6
        {"First-occurrence index preservation trap", {0, 0, 1, 0, 1, 1}, 6},
        // Breaks greedy / sliding window assumptions (imbalance dips deep before recovering)
        {"Deep imbalance recovery (anti-sliding-window)", {0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0}, 12},
        // Longest balanced segment buried strictly in the middle
        {"Balanced subarray strictly in middle", {1, 1, 1, 0, 1, 0, 1, 1, 1, 1}, 4},
        // Longest balanced segment only at the very end
        {"Balanced subarray only at the end", {1, 1, 1, 1, 0, 0, 1, 1}, 4},
        // Multiple disjoint balanced blocks; must return the longer one (6 vs 4)
        {"Competing disjoint balanced blocks", {0, 1, 0, 1, 1, 1, 0, 0, 0, 1, 1, 0}, 6}
    };

    // 4. Max Constraint / TLE Traps (N = 100,000)
    const int N = 100000;

    // Stress A: Alternating 0 and 1 at max N (full array valid = 100,000, kills O(N^2))
    vector<int> maxAlternating(N);
    for (int i = 0; i < N; ++i) maxAlternating[i] = i % 2;
    tests.push_back({"Max N (1e5) - Alternating 0/1 (full length)", maxAlternating, N});

    // Stress B: All 1s at max N (no balanced subarray = 0, tests worst-case prefix range)
    vector<int> maxAllOnes(N, 1);
    tests.push_back({"Max N (1e5) - All 1s (answer = 0)", maxAllOnes, 0});

    // Stress C: 50,000 zeros followed by 50,000 ones (deepest possible prefix sum -50,000)
    vector<int> maxHalfSplit(N, 0);
    for (int i = N / 2; i < N; ++i) maxHalfSplit[i] = 1;
    tests.push_back({"Max N (1e5) - 50k zeros then 50k ones", maxHalfSplit, N});

    // Stress D: Skewed prefix with small valid window at the very end
    vector<int> maxEndMatch(N, 0);
    maxEndMatch[N - 2] = 1;
    maxEndMatch[N - 1] = 1;
    tests.push_back({"Max N (1e5) - Valid subarray of len 4 at end", maxEndMatch, 4});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.findMaxLength(inputCopy);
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