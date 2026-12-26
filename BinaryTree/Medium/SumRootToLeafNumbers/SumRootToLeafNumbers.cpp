#include<iostream>
using namespace std;
 struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
public:
    void path(TreeNode* node, int num, int &ans)
    {
        if(node==NULL) return;
        num= num*10 + node->val;
        if(node->left==NULL && node->right==NULL)
        {
          ans+=num;
          return;
        }
        else
        {
            path(node->left,num,ans);
            path(node->right,num,ans);
        }
         
    }
    int sumNumbers(TreeNode* root) {
        int ans=0;
        int num=0;
        path(root,num,ans);
        return ans;
    }
};