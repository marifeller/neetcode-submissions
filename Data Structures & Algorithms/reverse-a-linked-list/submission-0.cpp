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
        if (!head) return head;

        stack<ListNode*> reverse;
        ListNode* rHead;
        ListNode* cur = head;

        while (cur) {
            reverse.push(cur);
            cur = cur->next;
        }
            
        rHead = reverse.top();
        reverse.pop();
        cur = rHead;

        while (!reverse.empty()) {
            cur->next = reverse.top();
            reverse.pop();
            cur = cur->next;
        }

        cur->next = nullptr;

        return rHead;
    }
};
