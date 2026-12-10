#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        // Write your logic here

         int ans = INT_MAX ;
        int n = nums.size();

        for(int i = 0 ; i < n ; i ++){

            int sum = 0  ; 
            
            for(int j = i ; j < n ; j ++){
                sum += nums[j];
                
                if(sum >= k){
                    ans = min(ans,(j-i +1));
                    break;
                }
            }
        }
        if(ans == INT_MAX){
            return -1;
        }
        return ans;
  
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
        {"Sample 1", {1}, 1, 1},
        {"Sample 2 (No valid subarray)", {1, 2}, 4, -1},
        {"Sample 3 (Negative dip bridge)", {2, -1, 2}, 3, 3},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1, single element > k)", {100000}, 1, 1},
        {"Min size (N = 1, negative element < k)", {-100000}, 1, -1},
        {"Full array needed (sum == k)", {1, 2, 3, 4}, 10, 4},
        {"All negative numbers (impossible since k >= 1)", {-5, -10, -3, -1}, 1, -1},
        {"Zeros only (impossible since k >= 1)", {0, 0, 0, 0, 0}, 1, -1},

        // 3. Algorithm Breakers & Monotonic Deque Traps
        // Breaks standard sliding window (must shrink past negative drop to find shorter window)
        {"Negative drop then huge spike", {84, -37, 32, 40, 95}, 167, 3},
        // Breaks solutions that fail to pop back when prefix sum decreases (non-monotonic prefix)
        {"Deep negative valley before match", {5, -10, 4, 6}, 10, 2},
        // Multiple valid subarrays; must pick strictly the shortest (length 2 vs length 5)
        {"Competing subarrays (pick shortest)", {3, 2, 1, -2, 6, 5}, 11, 2},
        // Shortest subarray starts right at index 0
        {"Shortest subarray at index 0", {5, 6, -20, 1, 2, 3}, 11, 2},
        // Shortest subarray sits at the very end
        {"Shortest subarray at the end", {-10, -20, 4, 7}, 11, 2},
        // Single element at the end >= k when earlier prefix sum is deeply negative
        {"Deep negative prefix + single valid end element", {-100, -100, -100, 50}, 50, 1},
        // Breaks 32-bit int prefix sum overflow! (100,000 * 100,000 = 10^10 > INT_MAX)
        {"32-bit integer overflow trap", {100000, 100000, 100000, 100000, 100000}, 500000, 5}
    };

    // 4. Max Constraint / TLE & Overflow Traps (N = 100,000)
    const int N = 100000;

    // Stress A: 99,999 elements of 10^5, k = 10^9 (requires 10,000 elements, tests long long prefix sums)
    vector<int> maxPos(N, 100000);
    tests.push_back({"Max N (1e5) - Large prefix sums (k = 10^9)", maxPos, 1000000000, 10000});

    // Stress B: All 10^5 with unreachable k = 10^9 when N = 9,999 (sum = 9.999 * 10^8 < 10^9)
    vector<int> maxAlmostReach(9999, 100000);
    tests.push_back({"N = 9999 - Sum just under k = 10^9 (-1)", maxAlmostReach, 1000000000, -1});

    // Stress C: Sawtooth +100000 and -99999 (net +1 per 2 elements; kills O(N^2) brute force)
    vector<int> maxSawtooth(N);
    for (int i = 0; i < N; ++i) {
        maxSawtooth[i] = (i % 2 == 0) ? 100000 : -99999;
    }
    // Max achievable sum is 100,000 (single element); k = 100,001 is unreachable after O(N^2) work
    tests.push_back({"Max N (1e5) - Sawtooth +1e5/-99999 (TLE trap)", maxSawtooth, 100001, -1});

    // Stress D: Deep negative ramp followed by single element >= k
    vector<int> maxNegRamp(N, -100000);
    maxNegRamp[N - 1] = 100000;
    tests.push_back({"Max N (1e5) - Deep negative ramp + single spike", maxNegRamp, 100000, 1});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.shortestSubarray(inputCopy, tests[i].k);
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