#include<iostream>
#include<vector>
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
    void findPath(TreeNode* node, long long remaining, vector<int>path,vector<vector<int>>&ans)
    {
        if(node==NULL) return;
        path.push_back(node->val);
        remaining-=node->val;
        if(node->left==NULL && node->right==NULL && remaining==0) ans.push_back(path);
        else 
        {
            findPath(node->left,remaining,path,ans);
            findPath(node->right,remaining,path,ans);
        }
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>result;
        vector<int>path;
        findPath(root,targetSum,path,result);
        return result;
    }
};