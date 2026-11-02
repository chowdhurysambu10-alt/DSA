#include <iostream>
#include <vector>

using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
        
        ListNode * i = head;
        ListNode * j = head;

        while( j!= NULL && j->next!= NULL){

            i= i->next;
            j= j->next->next;

            if(i==j){
                return true;
                cout<<i->val;
            }
        }
        return false;
    }
};


ListNode* createLinkedListWithCycle(const vector<int>& values, int pos) {
    if (values.empty()) return NULL;

    ListNode* head = new ListNode(values[0]);
    ListNode* current = head;
    ListNode* cycleNode = (pos == 0) ? head : NULL;

    for (size_t i = 1; i < values.size(); ++i) {
        current->next = new ListNode(values[i]);
        current = current->next;
        if ((int)i == pos) {
            cycleNode = current;
        }
    }

    if (pos >= 0) {
        current->next = cycleNode;
    }

    return head;
}

int main() {
    Solution solution;

    // Example 1 : head = [3,2,0,-4], pos = 1
    ListNode* head1 = createLinkedListWithCycle({3, 2, 0, -4}, 1);
    bool result1 = solution.hasCycle(head1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    // Example 2 : head = [1,2], pos = 0
    ListNode* head2 = createLinkedListWithCycle({1, 2}, 0);
    bool result2 = solution.hasCycle(head2);
    cout << "Example 2 Output: " << (result2 ? "true" : "false") << " (Expected: true)" << endl;

    // Example 3 : head = [1], pos = -1
    ListNode* head3 = createLinkedListWithCycle({1}, -1);
    bool result3 = solution.hasCycle(head3);
    cout << "Example 3 Output: " << (result3 ? "true" : "false") << " (Expected: false)" << endl;

    return 0;
}