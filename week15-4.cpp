//week15-4.cpp 學習計畫 binary tree 第二題
//leetcode 111. minimum Depth of binary tree 葉子的最小深度
class Solution {
public:
    //一樣用函式呼叫程式來寫,需要小幫手
    int helper(TreeNode*root){//我們自己發明的小幫手
        if(root==nullptr)return 0;//沒有東西,是0層

        //沒有左邊小腳腳,右邊沒有小腳腳,自己一人
        if(root->left==nullptr && root->right == nullptr) return 1;

        //左邊沒有小腳腳但右邊有喔,只看右邊
        if(root->left==nullptr) return helper(root->right) +1;//加上自己一層

        //右邊沒有小腳腳,左邊有,只看左邊
        if(root->right==nullptr)return helper(root->left) +1;//加上自己

        //最後兩邊都有小腳腳,兩邊都要看,找最短的那條
        int left = helper(root->left),right = helper(root->right);//兩邊都要看
        return min(left,right)+1;//加上自己那條
    }
    int minDepth(TreeNode* root) {
        return helper(root);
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
