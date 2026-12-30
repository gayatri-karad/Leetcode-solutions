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
private:
   ListNode* merge(ListNode* h1, ListNode* h2){
    if(h1==NULL){
        return h2;
    } else if(h2==NULL){
        return h1;
    }
    if(h1->val <= h2->val){
       h1->next=merge(h1->next,h2);
        return h1;
    } else{
        h2->next=merge(h1,h2->next);
        return h2;
    }
    
   }
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
       if(list1==NULL && list2==NULL){
        return NULL;
       }
      return merge(list1,list2);
    }
};