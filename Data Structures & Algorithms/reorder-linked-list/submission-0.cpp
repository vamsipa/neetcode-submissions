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

    ListNode* reverseList(ListNode* head) {

        ListNode* cur = head;
        ListNode* prev = nullptr;
        ListNode* tmp = nullptr;

        while(cur) {
            tmp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = tmp;
        }

        return prev;
    }

    void reorderList(ListNode* head) {

        if(!head)
            return;

        ListNode *sptr = head;
        ListNode *fptr = head;

        while(fptr && fptr->next) {
            sptr = sptr->next;
            fptr = fptr->next->next;
        }

        ListNode* revl = reverseList(sptr->next);
        sptr->next = nullptr;
        ListNode* cur = nullptr;
        ListNode* tmp = nullptr;

        cur = head;
        while(revl && cur) {
            tmp = revl;
            revl = revl->next;
            tmp->next = cur->next;
            cur->next = tmp;
            
            cur = cur->next->next;
        }

        
    }
};
