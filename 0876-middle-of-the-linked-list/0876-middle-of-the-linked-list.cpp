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
    ListNode* middleNode(ListNode* head) {
/*
    ListNode* temp=head;
        long long size=1;
        while(temp->next!=NULL){
            temp=temp->next;
            size++;
        }
        temp=head;
         ListNode* var=head;
        for(int i=2;i<=size;i++){
            if(size==1){
               break; 
            }
            temp=temp->next;
            if(i==(size/2)+1){
                var=temp;
            }
        }
    return var;
*/  
    //so basically slow moves by one step and fast by two steps so when fast is at ending slow is at the valid middle  
     ListNode* slow=head;
     ListNode* fast=head;
     while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
     }
    return slow;
    }
};