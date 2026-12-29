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
    ListNode* partition(ListNode* head, int x) {
        ListNode* dummy1= new ListNode(-1);
        ListNode* dummy2= new ListNode(-1);
        ListNode* small=dummy1;
        ListNode* large=dummy2;
        ListNode* curr=head;
        while(curr !=NULL){
            if(curr->val<x){
                small->next=curr;
                small=small->next;
            }else{
                large->next=curr;
                large=large->next;
            }
            curr=curr->next;
        }
        small->next=dummy2->next;
        large->next=NULL;
        return dummy1->next;
    }
};