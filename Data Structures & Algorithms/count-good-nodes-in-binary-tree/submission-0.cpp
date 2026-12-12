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
    int countfn(TreeNode*root, stack<TreeNode*>st, int&count){
        if(!root) return count;
        if(root->val >=st.top()->val) count++;
        if(st.top()->val<root->val) st.push(root);

        countfn(root->left, st, count);
        countfn(root->right, st, count);
        return count;
    }
    int goodNodes(TreeNode* root) {
        stack<TreeNode*>st;
        int count=1;
        st.push(root);
        countfn(root->left, st, count);
        countfn(root->right, st, count);
        return count;
    }
};
