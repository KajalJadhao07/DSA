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
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> preorder;
        if(root == NULL){
            return preorder;
        }

        TreeNode* node = root;
        stack<TreeNode* > stk;
        stk.push(node);

        while(!stk.empty()){
            node = stk.top();
            preorder.push_back(node -> val);
            stk.pop();
            if(node -> right){
                stk.push(node -> right);
            }
            if(node -> left){
                stk.push(node -> left);
            }
        }
        return preorder;
    }
};