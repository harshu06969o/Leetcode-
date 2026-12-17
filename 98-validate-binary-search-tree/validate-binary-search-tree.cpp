/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
 bool checkValidBST( TreeNode* root,long long minValue, long long maxValue){
      if(!root) return true;
     
      if( root->val <= minValue || root->val >= maxValue) return false;

      else return checkValidBST(root->left,minValue, root->val) && checkValidBST( root->right, root->val, maxValue);


 }
    bool isValidBST(TreeNode* root) {
         return checkValidBST( root, LLONG_MIN, LLONG_MAX);
        
    }
};