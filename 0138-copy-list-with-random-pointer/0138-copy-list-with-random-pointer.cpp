/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*>mp;
        Node* curr=head;
        Node* newhead=NULL;
        Node* prev=NULL;
        while(curr){
            Node* temp=new Node(curr->val);
            mp[curr]=temp;
            if(newhead==NULL){
                newhead=temp;
                prev=newhead;
            }else{
                prev->next=temp;
                prev=temp;
            }
            curr=curr->next;
        }
        curr=head;
        Node* newcurr=mp[curr];
        while(curr){
            if(curr->random==NULL){
                newcurr->random=NULL;
            }else{
                newcurr->random=mp[curr->random];
            }
            curr=curr->next;
            newcurr=newcurr->next;
        }
        return newhead;
    }
};