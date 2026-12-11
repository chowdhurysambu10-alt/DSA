#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>
#include <string>

using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {
        // Write your logic here

        vector<vector<int>>ans;

        int n = nums.size();

        sort(nums.begin(), nums.end());

        if(n == 0 ){
            return ans;
        }

        int st1 = nums[0][0];
        int e1 = nums[0][1];

        for(int i = 1 ; i < n ; i ++){
            int st2=nums[i][0];
            int e2=nums[i][1];

            if(e1 >= st2){
                st1 = st1;
                e1 = max(e1,e2);
            }else{
                ans.push_back({st1,e1});
                st1=st2;
                e1=e2;
            }
        }
        ans.push_back({st1, e1});


        return ans;
        
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    vector<vector<int>> intervals;
    vector<vector<int>> expected;
};

void print2DVector(const vector<vector<int>>& v, size_t maxElements = 10) {
    cout << "[";
    for (size_t i = 0; i < min(v.size(), maxElements); ++i) {
        cout << "[" << v[i][0] << ", " << v[i][1] << "]";
        if (i + 1 < min(v.size(), maxElements)) cout << ", ";
    }
    if (v.size() > maxElements) cout << ", ... (size " << v.size() << ")";
    cout << "]";
}

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1", {{1, 3}, {2, 6}, {8, 10}, {15, 18}}, {{1, 6}, {8, 10}, {15, 18}}},
        {"Sample 2 (Touching endpoints)", {{1, 4}, {4, 5}}, {{1, 5}}},
        {"Sample 3 (Unsorted touching endpoints)", {{4, 7}, {1, 4}}, {{1, 7}}},

        // 2. Minimum & Extreme Boundaries
        {"Min size (N = 1)", {{5, 10}}, {{5, 10}}},
        {"Zero-length point intervals (start == end)", {{0, 0}, {0, 0}, {1, 1}, {1, 2}}, {{0, 0}, {1, 2}}},
        {"Boundary values (0 and 10^4)", {{0, 0}, {10000, 10000}}, {{0, 0}, {10000, 10000}}},
        {"Full range single cover [0, 10^4]", {{0, 10000}, {2, 5}, {100, 9999}}, {{0, 10000}}},

        // 3. Algorithm Breakers & Sorting / Endpoint Traps
        // Breaks solutions that overwrite end = curr[1] instead of max(end, curr[1])!
        {"Complete containment (nested intervals)", {{1, 10}, {2, 3}, {4, 8}, {9, 9}}, {{1, 10}}},
        // Breaks solutions that forget to sort input intervals first
        {"Reverse sorted disjoint intervals", {{15, 18}, {8, 10}, {2, 6}, {0, 1}}, {{0, 1}, {2, 6}, {8, 10}, {15, 18}}},
        // Breaks solutions sorting ONLY by start without proper tie-breaking or end-maxing
        {"Same start time, varying end times", {{2, 3}, {2, 2}, {2, 7}, {2, 4}}, {{2, 7}}},
        // Chain of touching intervals where each connects to the next
        {"Domino chain of touching intervals", {{5, 6}, {1, 2}, {4, 5}, {2, 3}, {3, 4}}, {{1, 6}}},
        // All identical intervals
        {"All identical intervals", {{3, 7}, {3, 7}, {3, 7}, {3, 7}}, {{3, 7}}},
        // All strictly disjoint intervals
        {"All strictly disjoint intervals", {{1, 2}, {4, 5}, {7, 8}, {10, 11}}, {{1, 2}, {4, 5}, {7, 8}, {10, 11}}},
        // First interval engulfs everything except one far-right interval
        {"Giant engulfing interval + trailing disjoint", {{1, 100}, {2, 50}, {10, 90}, {100, 101}, {105, 110}}, {{1, 101}, {105, 110}}},
        // Unsorted intervals where a late interval bridges multiple earlier disjoint groups
        {"Late bridge interval connecting earlier groups", {{1, 2}, {5, 6}, {9, 10}, {2, 9}}, {{1, 10}}}
    };

    // 4. Max Constraint / TLE & Allocation Traps (N = 10,000)
    const int N = 10000;

    // Stress A: 10,000 reverse-sorted disjoint intervals (kills O(N^2) in-place vector erase!)
    vector<vector<int>> maxDisjoint(N), expDisjoint(N);
    for (int i = 0; i < N; ++i) {
        int rev = N - 1 - i;
        maxDisjoint[i] = {rev, rev};
        expDisjoint[i] = {i, i};
    }
    tests.push_back({"Max N (1e4) - Reverse sorted disjoint (kills O(N^2) erase)", maxDisjoint, expDisjoint});

    // Stress B: 10,000 reverse-sorted overlapping intervals merging into [0, 10000]
    vector<vector<int>> maxChain(N);
    for (int i = 0; i < N; ++i) {
        int rev = N - 1 - i;
        maxChain[i] = {rev, rev + 1};
    }
    tests.push_back({"Max N (1e4) - Reverse domino chain -> [[0, 10000]]", maxChain, {{0, 10000}}});

    // Stress C: Same start (0), random-like ends up to 10,000
    vector<vector<int>> maxSameStart(N);
    for (int i = 0; i < N; ++i) {
        maxSameStart[i] = {0, (i * 37) % 10001};
    }
    maxSameStart[N / 2] = {0, 10000};
    tests.push_back({"Max N (1e4) - All starting at 0", maxSameStart, {{0, 10000}}});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        vector<vector<int>> inputCopy = tests[i].intervals;
        auto start = chrono::high_resolution_clock::now();
        vector<vector<int>> actual = solution.merge(inputCopy);
        auto end = chrono::high_resolution_clock::now();
        auto ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();

        if (actual == tests[i].expected) {
            cout << "[PASS] Test " << i + 1 << " (" << tests[i].name << ") - " << ms << " ms\n";
            passed++;
        } else {
            cout << "[FAIL] Test " << i + 1 << " (" << tests[i].name << ")\n"
                 << "       Expected: ";
            print2DVector(tests[i].expected);
            cout << "\n       Got:      ";
            print2DVector(actual);
            cout << "\n";
        }
    }

    cout << "\nVerdict: " << passed << "/" << tests.size() << " tests passed.\n";
    return 0;
}