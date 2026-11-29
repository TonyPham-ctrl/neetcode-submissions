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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        ListNode* curr = head;
        while (curr){
            size++;
            curr = curr->next;
        }
        if (n == size) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return head;
        }
        int index = size - n;
        int currIndex = 0;
        ListNode* prev = nullptr;
        ListNode* currNode = head;
        while (currIndex != index){
            prev = currNode;
            currNode = currNode->next;
            currIndex++;
        }
        prev->next = currNode->next;
        delete currNode;
        return head;

    }
};
