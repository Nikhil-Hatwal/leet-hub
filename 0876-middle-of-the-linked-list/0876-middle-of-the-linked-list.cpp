/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
      ListNode* slow = head;
        ListNode* fast = head;
        
        // Until the fast pointers reaches NULL or the last node
        while(fast != NULL && fast->next != NULL) {
            // Move slow pointer by one step
            slow = slow-> next;
            
            // Move fast pointer by two steps
            fast = fast->next-> next;
        }
        
        return slow;
    }
};
 
// Utility Function to print the linked list
void printLinkedList(ListNode* head) {
    ListNode* temp = head;
    
    // Traverse the linked list and print each node's value
    while (temp != nullptr) { 
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}
 