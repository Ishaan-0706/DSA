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
    int longestZigZag(TreeNode* root) {
        int ans = 0 ;
        dfs(root , ans);
        return ans;
        
    }
    pair<int , int> dfs(TreeNode* x , int & ans){
        //if the node is null then the edge provided is none so -1 and for a leaf  1 - 1 = 0
        if(!x)return {-1,-1};
        // lgoleft means longest zigzag starting from node.left

        auto [lGoLeft , left_then_right ] = dfs(x->left ,ans);
        auto [right_then_left , rGoRight] = dfs(x->right,ans) ;
        int goleft = 1 + left_then_right;
        int goright = 1 + right_then_left;
        ans = max({ans ,goleft,goright });
        return {goleft,goright};

        


        



        
    }
};