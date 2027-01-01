/*
APROACH:


we are given the tree's root node address

we are supposed to inorder traverse it

that is 
left->root->right
in this way

we can have a recursive approach

that is we call for left subtree first
then add the current root
and move to right subtree

base case will be 
if root is null we would simply return

buttttttt🍑 here we have a problem

in the given function
we have only 1 arguement that is tree root 
we can pass the vector

so we define a another function called inorder
where we pass both the root and vector by reference

then we call that inorder function inside
the traversal function and return the vector


COMPLEXITY:
TIME:O(n)

SPACE:
AUXILLARY SPACE:O(h) h - height of the tree
outside space:O(n)
RUNTIME:100%


*/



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

    void inorder(TreeNode* root , vector<int>& ans){
        if(root == NULL){
            return;
        }

        inorder(root->left , ans);
        ans.push_back(root->val);
        inorder(root->right , ans);

    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        inorder(root , ans);
        return ans;
    }
};