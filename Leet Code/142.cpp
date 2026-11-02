#include <iostream>
#include <vector>
#include<unordered_set>

using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {



        ListNode * i = head;

        unordered_set<ListNode*>set;

        while(i!= NULL ){

            if(set.find(i)!=set.end()){
                return i ;
            }
            
            set.insert(i);
            i = i->next;
        }

        return NULL; 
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


int getNodeIndex(ListNode* head, ListNode* target) {
    if (!target) return -1;
    int index = 0;
    ListNode* curr = head;
    while (curr) {
        if (curr == target) return index;
        curr = curr->next;
        index++;
    }
    return -1;
}

int main() {
    Solution solution;

    // Example 1 head = [3,2,0,-4], pos = 1
    ListNode* head1 = createLinkedListWithCycle({3, 2, 0, -4}, 1);
    ListNode* res1 = solution.detectCycle(head1);
    int pos1 = getNodeIndex(head1, res1);
    cout << "Example 1 Output: " << (res1 ? "tail connects to node index " + to_string(pos1) + " (val: " + to_string(res1->val) + ")" : "no cycle") 
         << " (Expected: tail connects to node index 1)" << endl;

    // Example 2  head = [1,2], pos = 0
    ListNode* head2 = createLinkedListWithCycle({1, 2}, 0);
    ListNode* res2 = solution.detectCycle(head2);
    int pos2 = getNodeIndex(head2, res2);
    cout << "Example 2 Output: " << (res2 ? "tail connects to node index " + to_string(pos2) + " (val: " + to_string(res2->val) + ")" : "no cycle") 
         << " (Expected: tail connects to node index 0)" << endl;

    // Example 3  head = [1], pos = -1
    ListNode* head3 = createLinkedListWithCycle({1}, -1);
    ListNode* res3 = solution.detectCycle(head3);
    int pos3 = getNodeIndex(head3, res3);
    cout << "Example 3 Output: " << (res3 ? "tail connects to node index " + to_string(pos3) : "no cycle") 
         << " (Expected: no cycle)" << endl;

    return 0;
}