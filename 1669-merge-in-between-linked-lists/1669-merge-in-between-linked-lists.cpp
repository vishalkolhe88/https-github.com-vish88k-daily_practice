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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        

        int count=1;
        ListNode*temp=list1;
        while(count<a){
            temp=temp->next;
            count++;
        }
        // NOW TEMP ARE ON A NODE
 
       ListNode*temp2=list1;
          count=0;
        while(count<=b){
            temp2=temp2->next;
            count++;
        } 
   // now temp2 are at after b node


        temp->next=list2;
         while(temp->next!=NULL){
            temp=temp->next;
         }
         temp->next=temp2;
         return list1;
    }
};

         

  