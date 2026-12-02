
class Solution {
public:

    bool checkBST(TreeNode* root, long long low, long long high) {

        // Empty tree is valid
        if (root == NULL) {
            return true;
        }

        // Check whether current node is within limits
        if (root->val <= low || root->val >= high) {
            return false;
        }

        // Check left and right subtrees
        return checkBST(root->left, low, root->val) &&
               checkBST(root->right, root->val, high);
    }

    bool isValidBST(TreeNode* root) {
        return checkBST(root, LLONG_MIN, LLONG_MAX);
    }
};
