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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int length = 0;
        ListNode* node = head;
        while (node){
            length++;
            node = node->next;
        }
        ListNode dummy(0);
        dummy.next = head;
        ListNode* tail = &dummy;
        ListNode* curr = head;
        while (length >=k){
            ListNode* start = curr;
            ListNode* prev = nullptr;
            for (int i = 0; i<k;i++){
                ListNode* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }
            start->next = curr;
            tail->next = prev;
            length -=k;
            tail = start;

        }
        return dummy.next;
    }
};
