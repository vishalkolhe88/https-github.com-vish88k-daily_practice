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
    ListNode* mergeNodes(ListNode* head) {
        int sum=0;
        ListNode*curr=head->next;
        ListNode*temp=head;
        ListNode*prevtemp=temp;
        while(curr){
            if(curr->val==0){
                temp->val=sum;
                sum=0;
                prevtemp=temp;
                temp=temp->next; 
            }
            sum+=curr->val;
            curr=curr->next;
        }
           prevtemp->next=NULL;
    return head;
}

};