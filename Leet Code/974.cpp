#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // Write your logic here
        int n = nums.size();
        vector<int>pre(n);
        pre[0]=nums[0];
        for(int i = 1 ; i < n ; i ++){
            pre[i] = nums[i]+pre[i-1];
        }
        unordered_map<int,int>map;
        map[0]=1;
        int count =0;

        for(int i = 0; i < n ; i ++){

            int value = pre[i] % k ;

            if( value < 0 ){

                value += k;
            }

            if(map.find(value)!=map.end()){
                count +=map[value];
            }
            map[value]++;
        }
        return count;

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
        {"Sample 1", {4, 5, 0, -2, -3, 1}, 5, 7},
        {"Sample 2 (No valid subarray)", {5}, 9, 0},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1, divisible)", {10}, 5, 1},
        {"Min size (N = 1, zero element)", {0}, 7, 1},
        {"Min size (N = 1, negative divisible)", {-15}, 5, 1},
        {"Minimum k (k = 2, alternating parity)", {1, 2, 3, 4, 5}, 2, 6},
        {"Maximum k (k = 10000, exact match)", {5000, 5000}, 10000, 1},

        // 3. Algorithm Breakers & Negative Modulo Traps
        // Breaks C++ naive (prefixSum % k) without ((prefixSum % k) + k) % k normalization!
        // Example: [-1, 2, 9] with k = 2 -> subarrays: [2], [-1, 2, 9] (sum 10) -> count = 2
        {"Negative remainder normalization trap", {-1, 2, 9}, 2, 2},
        // Same negative remainder (-1 % 5 == -1 vs +4) matching positive remainder (+4)
        {"Negative & positive remainder equivalence", {-1, 1, 4}, 5, 2},
        // All negative elements
        {"All negative numbers", {-5, -10, -3, -2, -5}, 5, 10},
        // Breaks solutions missing remainderFreq[0] = 1
        {"Prefix from index 0 divisible by k", {5, 10, 15}, 5, 6},
        // All zeros -> N * (N + 1) / 2 = 6 * 7 / 2 = 21
        {"All zeros (combinatorial count)", {0, 0, 0, 0, 0, 0}, 10000, 21},
        // Subarray only at the very last element
        {"Divisible subarray only at the end", {1, 2, 4, 10}, 10, 1},
        // Large negative sum cumulative overflow / modulo test
        {"Extreme bounds (-10^4 and +10^4)", {-10000, 10000, -10000, 10000}, 10000, 10}
    };

    // 4. Max Constraint / TLE & Overflow Traps (N = 30,000)
    const int N = 30000;

    // Stress A: All multiples of k at max N -> N*(N+1)/2 = 450,015,000 (kills O(N^2) brute force)
    vector<int> maxAllDivisible(N, 10000);
    tests.push_back({"Max N (3e4) - All divisible (450M subarrays)", maxAllDivisible, 10000, 450015000});

    // Stress B: All 1s with k = 10000 -> floor(30000 / 10000) = 3 blocks of 10000
    // Remainders 0..9999 each appear 3 times -> 10000 * (3 * 2 / 2) = 30,000
    vector<int> maxOnes(N, 1);
    tests.push_back({"Max N (3e4) - All 1s, k = 10000", maxOnes, 10000, 30000});

    // Stress C: Alternating -10000 and +10000 with k = 9999
    // Prefix sums: 0 (15001 times), -10000 (15000 times, mod 9999 = 9998)
    // Count = (15001 * 15000 / 2) + (15000 * 14999 / 2) = 112,507,500 + 112,492,500 = 225,000,000
    vector<int> maxAltNeg(N);
    for (int i = 0; i < N; ++i) maxAltNeg[i] = (i % 2 == 0) ? -10000 : 10000;
    tests.push_back({"Max N (3e4) - Alternating -1e4/+1e4, k = 9999", maxAltNeg, 9999, 225000000});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.subarraysDivByK(inputCopy, tests[i].k);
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