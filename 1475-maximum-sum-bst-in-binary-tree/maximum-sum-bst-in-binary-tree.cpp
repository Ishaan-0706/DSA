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
    int maxSumBST(TreeNode* root) {
        int best = 0 ;
        dfs(root , best);
        return best;
        
    }
    tuple<bool , int , int  , int> dfs(TreeNode* x , int& best){
        if(!x)return {true , INT_MAX , INT_MIN , 0};
        auto[l_isBST , lmin , lmax , lsum] = dfs(x->left , best);
        auto[r_isBST , rmin , rmax , rsum ] = dfs(x-> right , best);
        if(l_isBST && r_isBST && x->val < rmin && x->val > lmax){
            int currsum = x->val + lsum + rsum ;
            best = max(best , currsum);
            return {
                true ,
                min(x->val , lmin),
                max(x->val , rmax),
                currsum
            };
        } return {false, INT_MIN, INT_MAX, 0};
    }
};