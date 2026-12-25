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
    int maxPathSum(TreeNode* root) {
        int best = -1e9;
       dfs(root , best);
        return best ;
    }
    int dfs(TreeNode* x , int& best){
        if(!x) return 0;
        int lval = max(0 , dfs(x->left , best));
        int rval = max(0 , dfs(x->right , best));
        best = max(best , x->val + lval + rval);
        return x->val + max(lval , rval) ;

    }
};