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
        ListNode* sorted = new ListNode();

        if (list1 == nullptr) {
            return list2;
        }
        
        if (list2 == nullptr) {
            return list1;
        }

        if (list1->val <= list2->val) {
            sorted->val = list1->val;
            list1 = list1->next;
        }
        else {
            sorted->val = list2->val;
            list2 = list2->next;
        }
        
        sorted->next = mergeTwoLists(list1, list2);

        return sorted;
    }
};
