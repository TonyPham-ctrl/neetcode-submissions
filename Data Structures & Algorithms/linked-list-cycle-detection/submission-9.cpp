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
    bool hasCycle(ListNode* head) {
        ListNode* curr = head;
        unordered_map<int, int> seen;
        while (curr){
            seen[curr->val]++;
            if (seen[curr->val] > 1){
                return true;
            }
            curr = curr->next;
        }
        return false;
    }
};
