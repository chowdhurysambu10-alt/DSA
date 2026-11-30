#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    int findLHS(vector<int>& nums) {
        // Write your logic here

        unordered_map<int,int>map;

        int n = nums.size();

        int max1=0;
        int max2=0;

        for(int i  =0 ; i <n; i ++){
            if(map.find(nums[i])!=map.end()){
                map[nums[i]]++;
            }else{
            map.insert({nums[i],1});
            }
        }

        for(int i = 0 ; i <n ; i ++){

            int x = nums[i]+1;
            int y = nums[i]-1;

            if(map.find(x)!=map.end()){
                max1 =  max(max1,map[nums[i]]+ map[x]);
            }

            if(map.find(y)!=map.end()){
                max2 =  max(max2,map[nums[i]]+map[y]);
            }
            
        }

        return max(max1,max2);   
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
        {"Sample 1", {1, 3, 2, 2, 5, 2, 3, 7}, 5},
        {"Sample 2", {1, 2, 3, 4}, 2},
        {"Sample 3 (All identical -> max - min == 0, not 1)", {1, 1, 1, 1}, 0},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1)", {0}, 0},
        {"Two elements diff == 1", {1, 2}, 2},
        {"Two elements diff == 2", {1, 3}, 0},
        {"Two elements diff == 0", {5, 5}, 0},

        // 3. Algorithm Breakers & Subsequence Traps
        // Subsequence is non-contiguous; order doesn't matter
        {"Non-contiguous interleaved elements", {1, 100, 2, 200, 1, 300, 2, 2}, 5},
        // Diff must be strictly +1, not -1 or +2 (e.g., 1 and 3 must not pair)
        {"Gap of 2 trap (1 and 3 present, no 2)", {1, 1, 1, 3, 3, 3, 3}, 0},
        // Multiple valid harmonious pairs; must pick largest sum of counts
        {"Competing pairs (pick larger count)", {4, 5, 5, 5, 6, 6, 6, 6}, 7},
        // Negative numbers and zero
        {"Negative numbers & zero", {-5, -4, -4, -3, 0, 1, 1}, 3},
        // Extreme integer bounds [-10^9, 10^9] (overflow trap if computing x + 1 as 32-bit int when x == INT_MAX)
        {"Extreme bounds (-10^9 and +10^9)", {-1000000000, -999999999, 1000000000}, 2},
        {"Single element at INT_MAX", {2147483647}, 0}
    };

    // 4. Max Constraint / TLE Traps (N = 50,000 in standard LeetCode constraints)
    const int N = 50000;

    // TLE Trap A: All distinct (kills O(N^2) or sorting/nested scans)
    vector<int> maxDistinct(N);
    for (int i = 0; i < N; ++i) maxDistinct[i] = i * 2; // step 2 so no diff == 1
    tests.push_back({"Max N (5e4) - All distinct (diff >= 2)", maxDistinct, 0});

    // TLE Trap B: Heavy alternating x and x + 1
    vector<int> maxPair(N);
    for (int i = 0; i < N; ++i) maxPair[i] = (i % 2 == 0) ? 1000000 : 1000001;
    tests.push_back({"Max N (5e4) - Full pair (x, x+1)", maxPair, N});

    // TLE Trap C: Large cluster of 0s and 1s plus many distractors
    vector<int> maxMixed(N);
    for (int i = 0; i < N; ++i) {
        if (i < 20000) maxMixed[i] = 0;
        else if (i < 35000) maxMixed[i] = 1;
        else maxMixed[i] = 100 + (i % 500) * 2;
    }
    tests.push_back({"Max N (5e4) - 35k harmonious + distractors", maxMixed, 35000});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.findLHS(inputCopy);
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