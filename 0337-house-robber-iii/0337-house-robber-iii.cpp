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

    unordered_map<TreeNode*, int> dp;

    int func(TreeNode* root) {

        if (root == NULL)
            return 0;

        if (dp.find(root) != dp.end())
            return dp[root];

        int c1 = root->val;

        if (root->left) {
            c1 += func(root->left->left);
            c1 += func(root->left->right);
        }

        if (root->right) {
            c1 += func(root->right->left);
            c1 += func(root->right->right);
        }

        int c2 = func(root->left) + func(root->right);

        return dp[root] = max(c1, c2);
    }

    int rob(TreeNode* root) {
        return func(root);
    }
};