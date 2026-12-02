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
     stack<ListNode*> st;
        ListNode* curr = head;
        
        while (curr) {
            st.push(curr);
            curr = curr->next;
        }

        ListNode* temp = nullptr;
        for (int i = 0; i < n; i++) {
            temp = st.top();
            st.pop();
        }

        // Step 3: If the stack is empty, we are removing the head
        if (st.empty()) {
            head = head->next;
            delete temp;
            return head;
        }

        ListNode* prev = st.top();
        prev->next = temp->next;
        delete temp;

        return head;
    }
};
