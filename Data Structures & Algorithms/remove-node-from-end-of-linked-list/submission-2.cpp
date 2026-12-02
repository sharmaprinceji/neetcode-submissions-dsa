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
        if(!head) return NULL;
       int l=0;
        ListNode *temp=head;
        while(temp){
            l++;
            temp=temp->next;
        }
        l=l-n;
        ListNode *prev=NULL;
        ListNode *curr=head;
        while(l--){
            prev=curr;
            curr=curr->next;
        }

                if (prev == nullptr) {
            head = curr->next;
            delete curr;
            return head;
        }

        prev->next=curr->next;
        delete curr;

        return head;
    }
};
