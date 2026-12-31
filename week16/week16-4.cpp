//week16-4.cpp隱藏付費的學習計畫 binary tree 第四題
//Leetcode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //方法一:把右邊放左邊,左邊放右邊
        //root->left = root->right; //當掉了
        //root->right = root->left; //當掉了
        //return root;

        //方法二:準備兩瓶子,先把左右兩個都丟瓶子,再裝回去
        //if(root==nullptr) return nullptr;//沒有東西,就不用交換,直接沒有東西
        //TreeNode *left = root->left;//有一個瓶子,裝左邊
        //TreeNode *right = root->right;//有一個瓶子,裝右邊
        //root->left = right;//再把右邊裝回左邊
        //root->right = left;//再把左邊裝回右邊
        //return root;//0,1,2層都ok但更高不行

        //方法三:模仿方法二
        if(root==nullptr) return nullptr;//沒有東西,就不用交換,直接沒有東西
        TreeNode *left = invertTree(root->left);//函式呼叫函式
        TreeNode *right = invertTree(root->right);//函式呼叫函式
        root->left = right;//再把右邊裝回左邊
        root->right = left;//再把左邊裝回右邊
        return root;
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
