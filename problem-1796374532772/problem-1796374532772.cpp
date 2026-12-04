// Last updated: 12/4/2026, 2:25:32 PM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    bool isPalindrome(ListNode* head) {
14        
15       ListNode*prev=nullptr;
16       ListNode*curr = head;
17       ListNode*next=nullptr;
18       vector<int>store;
19
20       while(curr!=nullptr){
21        next=curr->next;
22        curr->next=prev;
23        store.push_back(curr->val);
24        prev=curr;
25        curr=next;
26       }
27  int i=0;
28    while(prev!=nullptr){
29        if(store[i]!=prev->val){return false;}
30        i++;
31        prev=prev->next;
32    }
33      
34
35       return true;
36
37
38    }
39};