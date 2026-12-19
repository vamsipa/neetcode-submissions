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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(!l1)
            return l2;
        else if(!l2)
            return l1;

        ListNode *head =  new ListNode(0);
        int ca=0, sum=0;
        ListNode* prev = head;

        while(l1 || l2 || ca) {
            if(l1) { 
                sum += l1->val;
                l1 = l1->next;
            }

            if(l2) { 
                sum += l2->val;
                l2 = l2->next;
            }

            if(ca)
                sum += ca;

            ca = sum/10;
            ListNode *newnode = new ListNode(sum%10);
            prev->next = newnode;

            prev = prev->next;
            sum=0;

        }

        return head->next;
    }
};
