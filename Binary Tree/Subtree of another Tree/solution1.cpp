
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

// Check whether both trees are identical
bool isIdentical(TreeNode* p, TreeNode* q) {

    if (p == NULL || q == NULL) {
        return p == q;
    }

    return p->val == q->val
        && isIdentical(p->left, q->left)
        && isIdentical(p->right, q->right);
}

// Check whether subRoot exists inside root
bool isSubtree(TreeNode* root, TreeNode* subRoot) {

    if (root == NULL || subRoot == NULL) {
        return root == subRoot;
    }

    if (root->val == subRoot->val &&
        isIdentical(root, subRoot)) {
        return true;
    }

    return isSubtree(root->left, subRoot)
        || isSubtree(root->right, subRoot);
}

int main() {

    // Main Tree
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(4);
    root->right = new TreeNode(5);

    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(2);

    // SubTree
    TreeNode* subRoot = new TreeNode(4);
    subRoot->left = new TreeNode(1);
    subRoot->right = new TreeNode(2);

    if (isSubtree(root, subRoot)) {
        cout << "Subtree found";
    }
    else {
        cout << "Subtree not found";
    }

    return 0;
}
