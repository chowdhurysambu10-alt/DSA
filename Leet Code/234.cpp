#include <iostream>
#include <vector>
#include <stack>

using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    bool isPalindrome(ListNode* head) {

        if (head == NULL || head->next == NULL) {
            return true;
        }
       
        ListNode* slow = head;
        ListNode* first = head;

        while(first!= NULL && first->next!= NULL){

            slow = slow->next;
            first= first->next->next;
        }

        ListNode* prev = NULL;
        ListNode* next = NULL;
        ListNode* temp = slow;

        while(temp!= NULL){
            next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
        }
        ListNode* temp1 = head;

        while(prev!=NULL){
            if(temp1->val!=prev->val){
                return false;
            }
            temp1 = temp1->next;
            prev = prev ->next;
        } 
        return true;
    }
};


ListNode* createLinkedList(const vector<int>& values) {
    if (values.empty()) return nullptr;
    ListNode* head = new ListNode(values[0]);
    ListNode* curr = head;
    for (size_t i = 1; i < values.size(); ++i) {
        curr->next = new ListNode(values[i]);
        curr = curr->next;
    }
    return head;
}

int main() {
    Solution solution;

    // Example 1  head = [1, 2, 2, 1]
    ListNode* head1 = createLinkedList({1, 2, 2, 1});
    bool result1 = solution.isPalindrome(head1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    // // Example 2  head = [1, 2]
    // ListNode* head2 = createLinkedList({1, 2});
    // bool result2 = solution.isPalindrome(head2);
    // cout << "Example 2 Output: " << (result2 ? "false" : "true") << " (Expected: false)" << endl;

    return 0;
}