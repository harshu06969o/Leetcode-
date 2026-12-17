class Solution {
public:
    int countPathsFrom(TreeNode* root, long long target) {

        if (!root) return 0;

        target -= root->val;

        int count = (target == 0) ? 1 : 0;

        count += countPathsFrom(root->left, target);
        count += countPathsFrom(root->right, target);

        return count;
    }

    int pathSum(TreeNode* root, int targetSum) {

        if (!root) return 0;

        return countPathsFrom(root, targetSum)
             + pathSum(root->left, targetSum)
             + pathSum(root->right, targetSum);
    }
};