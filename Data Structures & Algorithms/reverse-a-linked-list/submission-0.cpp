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

        if(!head)
            return nullptr;

        ListNode* curn = head;
        ListNode* prevn= nullptr;
        ListNode* tmpn = nullptr;
        while(curn) {
            tmpn = curn->next;
            curn->next = prevn;
            prevn = curn;
            curn = tmpn;
        }
        
        return prevn;
    }
};
