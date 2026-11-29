class Solution {
public:
    void reorderList(ListNode* head) {
        if (!head || !head->next || !head->next->next) return; // Edge case check

        // Step 1: Find the middle using slow and fast pointers
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Reverse the second half
        ListNode* second = slow->next;
        slow->next = nullptr; // Split the list
        ListNode* prev = nullptr;
        while (second) {
            ListNode* temp = second->next;
            second->next = prev;
            prev = second;
            second = temp;
        }

        // Step 3: Merge the two halves
        ListNode* left = head;
        ListNode* right = prev;
        while (right) {
            ListNode* leftTemp = left->next;
            ListNode* rightTemp = right->next;
            left->next = right;
            right->next = leftTemp;
            left = leftTemp;
            right = rightTemp;
        }
    }
};
