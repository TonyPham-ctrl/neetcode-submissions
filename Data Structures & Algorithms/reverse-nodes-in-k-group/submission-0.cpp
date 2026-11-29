class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        // Count total nodes
        ListNode* node = head;
        int length = 0;
        while (node) {
            length++;
            node = node->next;
        }

        // Dummy node before head
        ListNode dummy(0);
        dummy.next = head;
        ListNode* prevGroupEnd = &dummy;
        ListNode* curr = head;

        while (length >= k) {
            // Reverse k nodes
            ListNode* groupStart = curr;
            ListNode* prev = nullptr;

            for (int i = 0; i < k; ++i) {
                ListNode* nextTemp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextTemp;
            }

            // Connect reversed group to the previous and next parts
            prevGroupEnd->next = prev;
            groupStart->next = curr;

            // Move pointers forward
            prevGroupEnd = groupStart;
            length -= k;
        }

        return dummy.next;
    }
};
