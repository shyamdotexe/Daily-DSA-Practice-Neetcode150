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
   void kthSmallestH(TreeNode* root, int* k, int* result){
    if(!root || *k <= 0)
        return;

    kthSmallestH(root->left, k, result);


    if(*k <= 0)
        return;

        (*k)--;
    
    if(*k == 0){
        *result = root->val;
        return;
    }

    kthSmallestH(root->right, k, result);

}

int kthSmallest(TreeNode* root, int k){
    int count = k;
    int result = 0;
    kthSmallestH(root, &count, &result);
    return result;
}
};