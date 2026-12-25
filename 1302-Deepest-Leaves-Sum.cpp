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
    int depth(TreeNode* root){
        if(root == NULL) return 0;
        return 1 + max(depth(root -> right), depth(root -> left));
    }
    int deepestLeavesSum(TreeNode* root) {
        int h = depth(root);
        queue<pair<TreeNode* , int>>q;
        int ans = 0;
        q.push({root, 1});
        while(q.size()){
            TreeNode* curr = q.front().first;
            int l = q.front().second;
            q.pop();
            if(l == h) ans += curr -> val;
            if(curr -> left != NULL){
                q.push({curr -> left, l+1});
            }
            if(curr -> right != NULL){
                q.push({curr -> right, l+1});
            }
        }
        return ans;
    }
};