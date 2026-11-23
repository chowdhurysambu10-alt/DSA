#include <iostream>
#include <vector>
#include <deque>
#include <queue>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        // Write your logic here
// Brought forse-> 
        // int i = 0;
        // int n = nums.size();
        // int j = k-1;

        // vector<int>ans;

        // while(j<n){
        //    int max1=nums[i];
        //     for(int a= i ; a<=j; a++){
        //         max1= max(max1,nums[a]);
        //     }
        //     ans.push_back(max1);
        //     i++;
        //     j++;
        // }
        // return ans;

        // sort(nums.begin(),nums.end());

        // int i = 0;
        // int n = nums.size();
        // int j = k-1;

        // vector<int>ans;

        // while(j<n){
        //     ans.push_back(nums[j]);
        //     i++;
        //     j++;
        // }

        // return ans;

        sort(nums.begin(), nums.end());

        int i = 0;
        int n = nums.size();
        int j = n-k;

        vector<int> ans;

        while (j < n) {
            ans.push_back(nums[j]);
            i++;
            j++;
        }

        return ans;


    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<int> nums;
    int k;
    vector<int> expected;
};

void printVectorPreview(const vector<int>& v, size_t maxElements = 12) {
    cout << "[";
    for (size_t i = 0; i < min(v.size(), maxElements); ++i) {
        cout << v[i] << (i + 1 < min(v.size(), maxElements) ? ", " : "");
    }
    if (v.size() > maxElements) cout << ", ... (size " << v.size() << ")";
    cout << "]";
}

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {1, 3, -1, -3, 5, 3, 6, 7}, 3, {3, 3, 5, 5, 6, 7}},
        {"Sample 2 (N = 1, k = 1)", {1}, 1, {1}},

        // 2. Boundary Window Sizes
        {"k = 1 (Every element)", {4, -2, 7, 0, -5}, 1, {4, -2, 7, 0, -5}},
        {"k = N (Full array)", {-7, -8, 7, 5, 7, 1, 6, 0}, 8, {7}},

        // 3. Algorithm Breakers & Monotonic Deque Traps
        // Breaks solutions that initialize max to 0
        {"All negative numbers", {-9, -3, -5, -1, -8, -2}, 3, {-3, -1, -1, -1}},
        // Breaks deque code that forgets to evict out-of-window front indices
        {"Strictly decreasing (Stale front trap)", {9, 8, 7, 6, 5, 4, 3}, 3, {9, 8, 7, 6, 5}},
        // Stress-tests back-popping on every step
        {"Strictly increasing", {1, 2, 3, 4, 5, 6, 7}, 3, {3, 4, 5, 6, 7}},
        // Breaks value-based eviction when duplicate maxes exist in the same window
        {"Duplicate max leaving window", {7, 2, 7, 1, 1, 1}, 3, {7, 7, 7, 1}},
        // Breaks incorrect < vs <= handling with plateaus
        {"Plateau & duplicate maxes", {5, 5, 5, 1, 1, 5, 5}, 3, {5, 5, 5, 5, 5}},
        // Extreme constraint bounds [-10^4, 10^4]
        {"Extreme bounds (-10^4 / 10^4)", {-10000, -10000, 10000, -10000, -10000}, 2, {-10000, 10000, 10000, -10000}},
        // Alternating peaks and valleys
        {"Alternating peaks", {1, 10, 1, 10, 1, 10, 1}, 2, {10, 10, 10, 10, 10, 10}}
    };

    // 4. Max Constraint / TLE Traps (N = 100,000, k = 50,000)
    const int N = 100000;
    const int K = 50000;

    // TLE Trap A: Non-increasing (worst-case deque size + kills O(N*k))
    vector<int> maxDec(N), expDec(N - K + 1);
    for (int i = 0; i < N; ++i) maxDec[i] = 10000 - (i / 5);
    for (int i = 0; i <= N - K; ++i) expDec[i] = maxDec[i];
    tests.push_back({"Max N (1e5, k=5e4) - Non-increasing", maxDec, K, expDec});

    // TLE Trap B: Non-decreasing (kills O(N*k) and tests heavy back-popping)
    vector<int> maxInc(N), expInc(N - K + 1);
    for (int i = 0; i < N; ++i) maxInc[i] = -10000 + (i / 5);
    for (int i = 0; i <= N - K; ++i) expInc[i] = maxInc[i + K - 1];
    tests.push_back({"Max N (1e5, k=5e4) - Non-decreasing", maxInc, K, expInc});

    // TLE Trap C: Sawtooth alternating at max constraints
    vector<int> maxAlt(N), expAlt(N - K + 1, 10000);
    for (int i = 0; i < N; ++i) maxAlt[i] = (i % 2 == 0) ? 10000 : -10000;
    tests.push_back({"Max N (1e5, k=5e4) - Sawtooth", maxAlt, K, expAlt});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<int> inputCopy = tests[i].nums;
        auto start = chrono::high_resolution_clock::now();
        vector<int> actual = solution.maxSlidingWindow(inputCopy, tests[i].k);
        auto end = chrono::high_resolution_clock::now();
        auto ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();

        if (actual == tests[i].expected) {
            cout << "[PASS] Test " << i + 1 << " (" << tests[i].name << ") - " << ms << " ms\n";
            passed++;
        } else {
            cout << "[FAIL] Test " << i + 1 << " (" << tests[i].name << ")\n"
                 << "       Expected: ";
            printVectorPreview(tests[i].expected);
            cout << "\n       Got:      ";
            printVectorPreview(actual);
            cout << "\n";
        }
    }

    cout << "\nVerdict: " << passed << "/" << tests.size() << " tests passed.\n";
    return 0;
}