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
    string tree2str(TreeNode* root) {
        if(root==NULL){
            return "";
        }
        string result= to_string(root->val);

        string lef=tree2str(root->left);
        string righ=tree2str(root->right);
        if(!root->left and !root->right)return result;
        if(root->left==NULL){
            return result +"()"+"("+righ+")";
        }
        if(root->right==NULL){
            return result +"("+lef +")";
        }
        return result+ "("+ lef+")"+ "("+ righ + ")";
    }
};