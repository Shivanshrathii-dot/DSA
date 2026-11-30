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
    ListNode* mergetwolists(ListNode* l1, ListNode* l2){
        if(l1==NULL || l2==NULL){
            return l1==NULL? l2:l1;
        }
        if(l1->val<=l2->val){
            l1->next=mergetwolists(l1->next,l2);
            return l1;
        }else{
            l2->next=mergetwolists(l1,l2->next);
            return l2;
        }
    }
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=NULL && fast->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode*left=head;
        ListNode* right=slow->next;
        slow->next=NULL;
        left=sortList(left);
        right=sortList(right);
        return mergetwolists(left,right);
        
        
    }
};