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
    vector<TreeNode*> solve(int start, int end){
        vector<TreeNode*> result;
        if (start > end) {
            result.push_back(NULL);
            return result;
        }
        for (int rootValue = start; rootValue<=end; rootValue++) {
            vector<TreeNode*> leftTrees = solve(start, rootValue - 1);
            vector<TreeNode*> rightTrees = solve(rootValue + 1, end);
            for (TreeNode* leftTree : leftTrees) {
                for (TreeNode* rightTree : rightTrees) {

                    TreeNode* root = new TreeNode(rootValue);
                    root->left = leftTree;
                    root->right = rightTree;
                    result.push_back(root);
                }
            }
        }
        return result;
    }
    vector<TreeNode*> generateTrees(int n) {
        return solve(1, n);
    }
};