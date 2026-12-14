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

        ListNode resh(0);
        ListNode* tmpn = &resh;

        while(list1 && list2) {
            if(list1->val <= list2->val) {
                tmpn->next = list1;
                list1 = list1->next;
            } else {
                tmpn->next = list2;
                list2 = list2->next;
            }
            tmpn = tmpn->next;
        }
        
        if(list1) {
            tmpn->next = list1;
        }

        if(list2) {
            tmpn->next = list2;
        }

        return resh.next;
    }
};
