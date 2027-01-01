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
    ListNode* removeNodes(ListNode* head) {
        ListNode* curr=head;
        stack<ListNode*>st;
        while(curr){
            st.push(curr);
            curr=curr->next;
        }
        ListNode* headnode=st.top();
        st.pop();
        int maxval=headnode->val;
        while(!st.empty()){
            ListNode* current=st.top();
            st.pop();
            if(current->val>=maxval){
                current->next=headnode;
                headnode=current;
                maxval=current->val;
            }
        }
        return headnode;
    }
};