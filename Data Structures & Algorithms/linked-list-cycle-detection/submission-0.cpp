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
        if(!head || !(head->next))
            return 0;

        ListNode *sptr = head;
        ListNode *fptr = head->next;

        while(sptr && fptr && fptr->next) {
            if(sptr->val == fptr->val) {
                return 1;
            }
            sptr = sptr->next;
            fptr = fptr->next->next;
        }
        
        return 0;
    }
};
