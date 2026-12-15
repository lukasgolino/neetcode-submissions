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
    ListNode* reverseList(ListNode* head) {
        {
            ListNode* before = nullptr;
            ListNode* current = head;
            while (current) {
                // Stash what was originally next, so we can move current to it afterwards
                ListNode* dummy = current->next;
                // Overwrite the previous current->next with what was before
                current->next = before;
                // Update both vars
                before = current;
                current = dummy;
            }
            return before;
        }
    }
};
