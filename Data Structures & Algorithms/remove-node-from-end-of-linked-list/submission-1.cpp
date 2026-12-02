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
       if(!head) return nullptr;

       ListNode* newhead=head;
       if(head->next){
        newhead=reverseList(head->next);
        head->next->next=head;
       }
       head->next=nullptr;

       return newhead;
    }

    ListNode* removeNthFromEnd(ListNode* head, int n) {

       ListNode* revHead=reverseList(head);

        ListNode* temp = revHead;
        ListNode* prev = nullptr;

        if (n == 1) {
            revHead = revHead->next;
            delete temp;
        } else {
            for (int i = 1; i < n; i++) {
                prev = temp;
                temp = temp->next;
            }
            prev->next = temp->next;
            delete temp;
        }
      return reverseList(revHead);

    }
};
