
#include <bits/stdc++.h>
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

bool isValid(TreeNode* root, TreeNode* minNode, TreeNode* maxNode) {

    if (root == NULL) {
        return true;
    }

    if (minNode != NULL && root->val <= minNode->val) {
        return false;
    }

    if (maxNode != NULL && root->val >= maxNode->val) {
        return false;
    }

    return isValid(root->left, minNode, root) &&
           isValid(root->right, root, maxNode);
}

bool isValidBST(TreeNode* root) {
    return isValid(root, NULL, NULL);
}

int main() {

    // Creating Binary Tree
    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(1);
    root->right = new TreeNode(7);

    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(8);

    if (isValidBST(root)) {
        cout << "Valid BST";
    }
    else {
        cout << "Not a Valid BST";
    }

    return 0;
}
