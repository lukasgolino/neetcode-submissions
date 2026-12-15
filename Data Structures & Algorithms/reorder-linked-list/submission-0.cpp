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
    void printList(ListNode* head) {
        auto dummy = head;
        std::cout << "List @ " << dummy << "= [";
        while (dummy) {
            std::cout << dummy->val << ",";
            dummy = dummy->next;
        }
        std::cout << "]\n";
    }

    ListNode* reverseList(ListNode* head) {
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

    ListNode* zipperMerge(ListNode* left, ListNode* right) {
        ListNode* returnHead = left;
        while (right) {
            ListNode* originalLeft = left->next;
            ListNode* originalRight = right->next;

            // Overwrite the left->next with current right
            left->next = right;
            // Overright left->next->next with the original left->next
            right->next = originalLeft;

            // Update both.
            left = originalLeft;
            right = originalRight;
        }
        return returnHead;
    }

    void reorderList(ListNode* head) {
        // First lets find the midway point
        auto slow = head;
        auto fast = head;
        while (slow->next && fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Now, slow points to the midway point
        // Lets terminate it, and keep the original next
        ListNode* secondHalf = slow->next;
        slow->next = nullptr;
        auto reversedSecond = reverseList(secondHalf);

        printList(head);
        printList(reversedSecond);
        // // Now merge the two
        zipperMerge(head, reversedSecond);
        printList(head);
    }
};
