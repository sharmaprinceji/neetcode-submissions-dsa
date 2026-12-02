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
    void reverseList(ListNode *s,ListNode *e){
       ListNode *p=NULL,*c=s,*n=s->next;
       while(p!=e){
        c->next=p;
        p=c;
        c=n;
        if(n) n=n->next;
       }
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if(!head || !head->next || k==1) return head;
        ListNode *dummy=new ListNode(0);
        dummy->next=head;
        ListNode *beforeStart=dummy, *end=head;
        int i=0;
        while(end){
            i++;
            if(i%k==0){
               ListNode *start=beforeStart->next, *temp=end->next;
               reverseList(start,end);
               beforeStart->next=end;
               start->next=temp;
               beforeStart=start;
               end=temp;
            }
            else{
                end=end->next;
            }
        }

        return dummy->next;
    }
};
