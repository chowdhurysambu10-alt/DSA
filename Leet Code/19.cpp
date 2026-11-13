#include <iostream>
#include <vector>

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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        int len = 0;
        ListNode* temp = head;
        
        while(temp!= NULL){
            len++;
            temp = temp->next;
        }
        // head and N th node ae same then it ->
        if(len==n){
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

         ListNode* temp2 = head;

        for(int i = 0; i<len-n-1;i++){
            temp2 = temp2->next;
        }
        ListNode* DelNode = temp2->next;
        temp2->next =  temp2->next->next;
        delete DelNode;

        return head;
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


void printLinkedList(ListNode* head) {
    cout << "[";
    while (head != nullptr) {
        cout << head->val << (head->next != nullptr ? "," : "");
        head = head->next;
    }
    cout << "]";
}

int main() {
    Solution solution;

    // Example 1 head = [1,2,3,4,5], n = 2
    ListNode* head1 = createLinkedList({1, 2, 3, 4, 5});
    ListNode* res1 = solution.removeNthFromEnd(head1, 2);
    cout << "Example 1 Output: ";
    printLinkedList(res1);
    cout << " (Expected: [1,2,3,5])" << endl;

    // Example 2 head = [1], n = 1
    ListNode* head2 = createLinkedList({1});
    ListNode* res2 = solution.removeNthFromEnd(head2, 1);
    cout << "Example 2 Output: ";
    printLinkedList(res2);
    cout << " (Expected: [])" << endl;

    // Example 3 head = [1,2], n = 1
    ListNode* head3 = createLinkedList({1, 2});
    ListNode* res3 = solution.removeNthFromEnd(head3, 1);
    cout << "Example 3 Output: ";
    printLinkedList(res3);
    cout << " (Expected: [1])" << endl;

    return 0;
}