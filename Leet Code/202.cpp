#include <iostream>
#include <unordered_set>

using namespace std;

class Solution {
public:
    
    unordered_set<int>set;
    unorder_set

bool happy(int n){

        int sum = 0;

        while(n!=0){
            int x = n%10;
            n = n/10;
            sum = sum + (x*x); 
        }
        
        if(sum == 1){
            return true;
        }

        if(set.find(sum)!=set.end()){

            return false;
        }
        set.insert(sum);
        
        return happy(sum);
    }

    bool isHappy(int n) {

        if(n<=0){
            return false;
        }

    return happy(n);
    }
};

int main() {
    Solution solution;

    int n1 = 19;
    bool result1 = solution.isHappy(n1);

    cout << "Example 1 Output: "
         << (result1 ? "true" : "false")
         << " (Expected: true)" << endl;

    int n2 = 2;
    bool result2 = solution.isHappy(n2);

    cout << "Example 2 Output: "
         << (result2 ? "true" : "false")
         << " (Expected: false)" << endl;

    return 0;
}