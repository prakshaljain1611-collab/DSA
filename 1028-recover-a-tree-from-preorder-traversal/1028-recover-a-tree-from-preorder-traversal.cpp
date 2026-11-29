/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* recoverFromPreorder(string traversal) {
        stack<TreeNode*> st;
        int i = 0, num = 0;
        while (isdigit(traversal[i])) {
            num = num * 10 + (traversal[i] - '0');
            i++;
        }
        TreeNode* curr = new TreeNode(num);
        st.push(curr);
        while (i < traversal.size()) {
            int count = 0;
            while (i < traversal.size() && traversal[i] == '-') {
                count++;
                i++;
            }
            num = 0;
            while (isdigit(traversal[i])) {
                num = num * 10 + (traversal[i] - '0');
                i++;
            }
            TreeNode* root= new TreeNode(num);
            while(st.size()>count){
                st.pop();
            }
            if(st.top()->left==NULL){
                st.top()->left=root;
            }
            else{
                st.top()->right=root;
            }
            st.push(root);
        }
        return curr;
    }
};