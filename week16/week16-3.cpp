//week16-3.cpp隱藏付費的學習計畫binary tree第三題
//leetcode 93.Binary Tree Inorder Traversal左中右都走過一次
class Solution {
public:
    vector<int> ans;//放答案的地方
    void helper(TreeNode* root){//函式呼叫函式
        if(root==nullptr) return;//沒東西就離開
        helper(root->left);//先左邊
        ans.push_back(root->val);//中間(塞答案裡)
        helper(root->right);//在右邊
    }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;
    }
};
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
