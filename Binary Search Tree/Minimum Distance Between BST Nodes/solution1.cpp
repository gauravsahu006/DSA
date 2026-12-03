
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

TreeNode* prevNode = NULL;

int minDiffInBST(TreeNode* root) {

    if (root == NULL) {
        return INT_MAX;
    }

    int ans = INT_MAX;

    // Left subtree
    if (root->left != NULL) {
        int leftMin = minDiffInBST(root->left);
        ans = min(ans, leftMin);
    }

    // Compare current node with previous node
    if (prevNode != NULL) {
        ans = min(ans, root->val - prevNode->val);
    }

    prevNode = root;

    // Right subtree
    if (root->right != NULL) {
        int rightMin = minDiffInBST(root->right);
        ans = min(ans, rightMin);
    }

    return ans;
}

int main() {

    // Creating BST
    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(2);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    cout << "Minimum Difference: "
         << minDiffInBST(root);

    return 0;
}
