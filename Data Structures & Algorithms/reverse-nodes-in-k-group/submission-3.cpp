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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0, head);
        ListNode* gPrev = dummy;

        while (true) {
            ListNode* kth = gPrev;

            for (int i = 0; i < k; i++) {
                kth = kth->next;

                if (!kth) return dummy->next;
            }
            ListNode* gNext = kth->next;
            ListNode* prev = gNext;
            ListNode* curr = gPrev->next;

            while (curr != gNext) {
                ListNode* temp = curr->next;
                curr->next = prev;
                prev = curr;
                curr = temp;
            }
            ListNode* temp = gPrev->next;
            gPrev->next = kth;
            gPrev = temp;
            
        }
    }
};
