#include <iostream>
#include <vector>
#include<stack>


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

       stack<int>st;
       ListNode* temp = head;

       while(temp!=NULL){

        st.push(temp->val);
        temp = temp->next;
       }

       ListNode* x = head;

       while(x!=NULL){
        if(x->val !=st.top()){
            return false;
        }
        st.pop();
        x = x->next;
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

    // Example 1  head = [1,2,2,1]
    ListNode* head1 = createLinkedList({1, 2, 2, 1});
    bool result1 = solution.isPalindrome(head1);
    cout << "Example 1 Output: " << (result1 ? "true" : "false") << " (Expected: true)" << endl;

    // Example 2  head = [1,2]
    ListNode* head2 = createLinkedList({1, 2});
    bool result2 = solution.isPalindrome(head2);
    cout << "Example 2 Output: " << (result2 ? "true" : "false") << " (Expected: false)" << endl;

    return 0;
}