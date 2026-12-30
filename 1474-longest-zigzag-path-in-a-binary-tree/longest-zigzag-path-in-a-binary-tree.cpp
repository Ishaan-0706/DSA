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
    int ans = 0 ;
public:
    int longestZigZag(TreeNode* root) {
        int cnt = 0 ;
        char prevmove = 'l';
        dfs(root , cnt , prevmove);
        return ans;
        
    }
    void dfs(TreeNode* x , int cnt , char prevmove ){
        
        if(!x)return ;
        ans = max(ans , cnt);
        if(prevmove == 'l'){
            dfs(x->left , 1 , 'l');
            dfs(x->right , cnt+1 , 'r');

        }else{
             dfs(x->left , cnt+1 , 'l');
            dfs(x->right , 1 , 'r');
        }
        return ;
    }
};