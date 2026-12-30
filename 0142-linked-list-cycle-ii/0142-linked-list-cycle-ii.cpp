/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
/*
        ListNode *temp=head;
        set<ListNode*>s;
        while(temp!=NULL){
            if(s.find(temp)!=s.end()){
                return temp;
            } else {
                s.insert(temp);
                temp=temp->next;
            }
        }
        return NULL;   
        interviewers wont accept the use of  set as it will create O(n) space complexity but the slow fast approach takes constant space
*/      
        ListNode *slow=head;
        ListNode *fast=head;
        if(head==NULL) return NULL;
        if(head->next==NULL)return NULL;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                break;
            }
        }
        if(slow!=fast){
                return NULL;
            }
        slow=head;
        while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
        }
        return slow;
    }
};