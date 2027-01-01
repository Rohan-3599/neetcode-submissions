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
    int ans = -1;
    void dfs(TreeNode* root, int k, int &cnt){
        if(root == nullptr){
            return;
        }
        dfs(root->left,k,cnt);
        cnt++;
        if(cnt == k){
            ans = root->val;
        }
        dfs(root->right,k,cnt);
    }
    int kthSmallest(TreeNode* root, int k) {
        ans = -1;
        int cnt = 0;
        dfs(root,k,cnt);
        return ans;
    }
};
