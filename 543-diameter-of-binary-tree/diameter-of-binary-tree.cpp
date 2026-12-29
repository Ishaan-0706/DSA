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
    int diameterOfBinaryTree(TreeNode* root) {

        int ans = 0;
        dfs(root, ans );
        return ans;
    }
    int dfs(TreeNode* x, int& ans) {
        if(!x)return 0 ;

        int l = dfs(x->left, ans);
        int r = dfs(x->right, ans);
        ans = max(ans, l + r);
        return 1 + max(l, r);
    }
};