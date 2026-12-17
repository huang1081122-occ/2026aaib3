//week15-3.cpp 禣留旅厩策璸礶 binary tree
//Leetcode 104. Maximum Depth of Binary Tree treeΤ碭糷
class Solution{
public:
    //ノㄧΑ㊣祘Α
    int maxDepth(TreeNode*root){
        if(root == nullptr) return 0; //硈常⊿Τ0糷
        //オ娩⊿Τ,娩⊿Τ,
        if(root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        return max(left,right) +1; //オ常㊣ㄧΑт程糷计,セō糷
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
