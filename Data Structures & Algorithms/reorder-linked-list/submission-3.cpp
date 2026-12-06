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
    ListNode* reverseList(ListNode *head){
        ListNode *prev=NULL;
          ListNode* newnode=NULL;
        while(head){
            newnode=head->next;
            head->next=prev;
            prev=head;
            head=newnode;
        }

        return prev;
    }

    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        

        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }

        slow=reverseList(slow);
        ListNode* f1=head;
        ListNode* f2=head->next;
        ListNode* t1=slow;
        ListNode* t2=slow->next;

        while(t2){
            f1->next=t1;
            t1->next=f2;
            f1=f2;
            t1=t2;
            f2=f2->next;
            t2=t2->next;
        }
    }
};
