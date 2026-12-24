/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int rob(TreeNode* root) {
        auto [rob , skip] = dfs(root);
        return max(rob , skip);
    }
    pair<int, int> dfs(TreeNode* x) {
        if (!x) return {0, 0};
        auto [rob_left, skip_left] = dfs(x->left);
        auto [rob_right, skip_right] = dfs(x->right);
        int rob_node = x->val + skip_left+skip_right;
        int skip_node = max(skip_right , rob_right) + max(rob_left , skip_left);
        return {rob_node ,skip_node};
    }
};