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

        int cnt =0;
        int sz=0;
        ListNode* cur = head;

        while(cur) {
            sz++;
            cur = cur->next;
        }

        if(n == sz)
            return head->next;

        ListNode* sptr = head;
        ListNode* fptr = head;
        while(cnt < n && fptr->next) {
            fptr = fptr->next;
            cnt++;
        }

        while(fptr->next) {
            fptr = fptr->next;
            sptr= sptr->next;
        }

        ListNode* tmp = sptr->next->next;
        sptr->next->next = nullptr;
        sptr->next = tmp;

        return head;
        
    }
};
