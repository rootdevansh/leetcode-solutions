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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int l=0;
        ListNode* curr=head;
        while(curr){
            l++;
            curr=curr->next;
        }
        curr=head;
        ListNode* prev=NULL;
        int rem=l%k;
        vector<ListNode*>result(k,NULL);
        for(int i=0;i<k&&curr!=NULL;i++){
            result[i]=curr;
            for(int j=1;j<=(l/k)+(rem>0?1:0);j++){
                prev=curr;
                curr=curr->next;
            }
            prev->next=NULL;
            rem--;
        }
        return result;
    }
};