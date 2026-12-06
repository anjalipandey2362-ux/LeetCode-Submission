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
    ListNode* rotateRight(ListNode* head, int k) {

        if(head == NULL || head->next == NULL)
            return head;

        
        int len = 1;
        ListNode* last = head;

        while(last->next != NULL)
        {
            last = last->next;
            len++;
        }

        
        k = k % len;

        if(k == 0)
            return head;
        last->next = head;

        int steps = len - k;
        ListNode* newLast = head;

        for(int i = 1; i < steps; i++)
        {
            newLast = newLast->next;
        }
        ListNode* newHead = newLast->next;
        newLast->next = NULL;

        return newHead;
    }
};
