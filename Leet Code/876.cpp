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
    ListNode* middleNode(ListNode* head) {


       ListNode* i = head;
       
       int count= 0 ;

       while(i!=NULL){
        count++;

        i = i->next;
       }

       int ans = (count/2)+1;
       ListNode* temp = head;


       for(int i = 1; i<ans; i++){
            temp = temp->next;
       }

       return temp;

  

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

    // Example 1 : head = [1,2,3,4,5]
    ListNode* head1 = createLinkedList({1, 2, 3, 4, 5});
    ListNode* res1 = solution.middleNode(head1);
    cout << "Example 1 Output: ";
    printLinkedList(res1);
    cout << " (Expected: [3,4,5])" << endl;

    // Example 2 : head = [1,2,3,4,5,6]
    ListNode* head2 = createLinkedList({1, 2, 3, 4, 5, 6});
    ListNode* res2 = solution.middleNode(head2);
    cout << "Example 2 Output: ";
    printLinkedList(res2);
    cout << " (Expected: [4,5,6])" << endl;

    return 0;
}