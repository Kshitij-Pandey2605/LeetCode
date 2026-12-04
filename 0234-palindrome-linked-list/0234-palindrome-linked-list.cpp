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
    bool isPalindrome(ListNode* head) {
        
       ListNode*prev=nullptr;
       ListNode*curr = head;
       ListNode*next=nullptr;
       vector<int>store;

       while(curr!=nullptr){
        next=curr->next;
        curr->next=prev;
        store.push_back(curr->val);
        prev=curr;
        curr=next;
       }
  int i=0;
    while(prev!=nullptr){
        if(store[i]!=prev->val){return false;}
        i++;
        prev=prev->next;
    }
      

       return true;


    }
};