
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

int kthSmallestHelper(TreeNode* root, int k, int& count) {

    if (root == NULL) {
        return -1;
    }

    // Left subtree
    int leftAns = kthSmallestHelper(root->left, k, count);

    if (leftAns != -1) {
        return leftAns;
    }

    // Current node
    count++;

    if (count == k) {
        return root->val;
    }

    // Right subtree
    return kthSmallestHelper(root->right, k, count);
}

int kthSmallest(TreeNode* root, int k) {
    int count = 0;
    return kthSmallestHelper(root, k, count);
}

int main() {

    // Creating BST
    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->left->left->left = new TreeNode(1);

    int k;
    cout << "Enter k: ";
    cin >> k;

    cout << "Kth Smallest Element: "
         << kthSmallest(root, k);

    return 0;
}
