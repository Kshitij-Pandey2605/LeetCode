// Last updated: 12/7/2026, 2:52:02 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14    TreeNode* insertIntoBST(TreeNode* root, int val) {
15         
16         if(root==nullptr){
17            return new TreeNode(val);
18         }
19
20         if(val<root->val){
21           root->left= insertIntoBST(root->left,val);
22         }
23
24                  if(val>root->val){
25                    root->right=
26            insertIntoBST(root->right,val);
27         }
28   return root;
29    }
30};