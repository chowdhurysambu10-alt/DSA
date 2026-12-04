#include <iostream>
#include <string>
#include <vector>
#include <chrono>

using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        // Write your logic here
        int n = s.size();

        int i = 0 ;
        int j = n-1;


        while(i<n){
            if(s[i]==s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};

// --- Strict Judge Test Runner ---
struct TestCase {
    string name;
    string s;
    int expected;
};

int main() {
    Solution solution;

    vector<TestCase> tests = {
        // 1. Sample Cases
        {"Sample 1 (Match at i = 1)", "abcacbd", 1},
        {"Sample 2 (Odd length middle self-match)", "abc", 1},

        // 2. Minimum & Smallest Boundaries
        {"Min size (n = 1, always coincides at 0)", "z", 0},
        {"Two chars matching (n = 2)", "aa", 0},
        {"Two chars distinct (n = 2, no match)", "ab", -1},

        // 3. Odd vs Even Length & Coinciding Center Traps
        // Odd length with no outer matches MUST match at n / 2 because s[i] == s[n - i - 1]
        {"Odd length all distinct (must return n/2)", "abcdefg", 3},
        // Even length with no matches has NO center element, so must return -1
        {"Even length all distinct (must return -1)", "abcdefgh", -1},
        // Even length where only innermost pair matches
        {"Even length innermost pair match", "abcddcba", 0},
        {"Even length only center pair matches", "abccde", 2},

        // 4. Smallest Index Priority & Off-by-One Traps
        // Multiple valid indices (1, 2, 3); must return smallest (1)
        {"Multiple matches (return smallest index)", "xabcbay", 1},
        // Match only at index 0
        {"Match at index 0", "radar", 0},
        {"Even match at index 0", "abba", 0},
        // Breaks loops stopping strictly before n / 2 (i < n / 2 instead of i <= n / 2)
        {"Odd length n = 5, match only at middle (i = 2)", "vwxyz", 2},
        // Breaks loops scanning past n / 2 and returning right-side index instead of left-side
        {"Right-side index trap", "abca", 0},

        // 5. All Identical & Alphabet Bounds
        {"All identical characters", "aaaaaaaaaa", 0},
        {"Boundary chars ('a' and 'z')", "zbcdefa", -1},
        {"Boundary chars matching ('z' == 'z')", "zbcdefz", 0}
    };

    // 6. Max Constraint / TLE Traps (n = 100,000)
    const int N_EVEN = 100000;
    const int N_ODD = 99999;

    // Stress A: Even length max constraint with NO match (forces full scan, must return -1)
    string maxEvenNoMatch(N_EVEN, 'a');
    for (int i = 0; i < N_EVEN / 2; ++i) {
        maxEvenNoMatch[i] = 'a' + (i % 26);
        maxEvenNoMatch[N_EVEN - 1 - i] = 'a' + ((i + 1) % 26);
    }
    tests.push_back({"Max N (1e5, even) - No match anywhere", maxEvenNoMatch, -1});

    // Stress B: Odd length max constraint with NO outer match (must return N_ODD / 2 = 49999)
    string maxOddCenterOnly(N_ODD, 'a');
    for (int i = 0; i < N_ODD / 2; ++i) {
        maxOddCenterOnly[i] = 'a' + (i % 26);
        maxOddCenterOnly[N_ODD - 1 - i] = 'a' + ((i + 1) % 26);
    }
    maxOddCenterOnly[N_ODD / 2] = 'z';
    tests.push_back({"Max N (99999, odd) - Center self-match only", maxOddCenterOnly, N_ODD / 2});

    // Stress C: Even length max constraint where only the exact middle pair matches
    string maxEvenInnerMatch = maxEvenNoMatch;
    maxEvenInnerMatch[N_EVEN / 2 - 1] = 'x';
    maxEvenInnerMatch[N_EVEN / 2] = 'x';
    tests.push_back({"Max N (1e5, even) - Innermost pair match", maxEvenInnerMatch, N_EVEN / 2 - 1});

    int passed = 0;
    for (size_t i = 0; i < tests.size(); ++i) {
        string inputCopy = tests[i].s;
        auto start = chrono::high_resolution_clock::now();
        int actual = solution.firstMatchingIndex(inputCopy);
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