
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
public:
    TreeNode* trimBST(TreeNode* root, int low, int high) {

        // Base Case
        if(root == NULL) {
            return NULL;
        }

        // Case 1: Value is smaller than low
        if(root->val < low) {
            return trimBST(root->right, low, high);
        }

        // Case 2: Value is greater than high
        if(root->val > high) {
            return trimBST(root->left, low, high);
        }

        // Case 3: Value is in valid range
        root->left = trimBST(root->left, low, high);

        root->right = trimBST(root->right, low, high);

        return root;
    }
};

// Inorder Traversal
void inorder(TreeNode* root) {
    if(root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {

    // Create BST
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(0);
    root->right = new TreeNode(4);
    root->left->right = new TreeNode(2);
    root->left->right->left = new TreeNode(1);

    int low = 1;
    int high = 3;

    Solution obj;

    root = obj.trimBST(root, low, high);

    cout << "Trimmed BST (Inorder): ";
    inorder(root);

    return 0;
}
