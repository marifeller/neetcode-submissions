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
    vector<TreeNode*> nodePath(TreeNode* root, vector<TreeNode*>& path, TreeNode* t) {
        if (!root) return path;

        path.push_back(root);
        if (root == t) return path;

        if (nodePath(root->left, path, t).back() == t) return path;
        if (nodePath(root->right, path, t).back() == t) return path;

        path.pop_back();
        return path;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> pPath;
        vector<TreeNode*> qPath;

        nodePath(root, pPath, p);
        nodePath(root, qPath, q);

        TreeNode* lca = root;
        for (int i = 0; i < min(pPath.size(), qPath.size()); i++) {
            if (pPath[i] != qPath[i]) break;
            lca = pPath[i];
        }

        return lca;
    }
};
