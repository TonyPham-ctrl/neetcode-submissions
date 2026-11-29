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
        //set approach

        set<int> visited;
        ListNode* curr = head;
        while (curr){
            int currVal = curr->val;
            if (visited.find(currVal) != visited.end()){
                return true;
            }
            visited.insert(currVal);
            curr = curr->next;
        }
        return false;
    }
};
