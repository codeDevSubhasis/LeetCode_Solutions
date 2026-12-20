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
    int depthHelper(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        int leftHt = depthHelper(root->left);
        int rightHt = depthHelper(root->right);
        
        int maxHt = max(leftHt, rightHt) + 1;
        return maxHt;
        
    }
    int maxDepth(TreeNode* root) {
        return depthHelper(root);

        
    }
};