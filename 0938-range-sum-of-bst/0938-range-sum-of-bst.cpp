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
        int nodeSum( TreeNode* root, int low, int high,int &sum){
            if(root == NULL) {
                return 0;
            }
            if(low <= root->val && root->val <= high ){
                sum +=root->val;
                nodeSum(root->left, low, high, sum);
                nodeSum(root->right, low, high, sum);
            }
            else if(low > root->val){
                 nodeSum(root->right, low, high, sum);

            }
            else if( root->val > high){
                nodeSum(root->left, low, high, sum);

            }
            return sum;
        }


    int rangeSumBST(TreeNode* root, int low, int high) {
        int sum= 0;

        nodeSum(root,low,high,sum);

        return sum;




        
    }
};