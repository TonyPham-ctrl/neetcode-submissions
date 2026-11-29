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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        //starting from each head
        //compare the val, if currA < currB, append A, vice versa
        //move to next node of whatever list curr that is smaller, repeat
        // repeat until null both list
        ListNode dummy(0);
        ListNode* newNode = &dummy;
        ListNode* currA = list1;
        ListNode* currB = list2;
        while (currA && currB){
            if (currA->val < currB->val){
                newNode->next = currA;
                currA = currA->next;
            } else {
                newNode->next = currB;
                currB = currB->next;
            }

            newNode = newNode->next;
        }

        if (currA){
            newNode->next = currA;
        }
        if (currB){
            newNode->next = currB;
        }
        return dummy.next;
    }
};
