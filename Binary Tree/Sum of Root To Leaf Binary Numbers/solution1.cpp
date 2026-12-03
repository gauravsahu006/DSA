
#include <bits/stdc++.h>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

int sumRootToLeaf(TreeNode* root, int num = 0) {

    if(root == NULL) {
        return 0;
    }

    // Binary number update
    num = num * 2 + root->val;

    // Leaf node
    if(root->left == NULL && root->right == NULL) {
        return num;
    }

    // Left + Right subtree
    return sumRootToLeaf(root->left, num) +
           sumRootToLeaf(root->right, num);
}

int main() {

    // Creating Binary Tree
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(0);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(0);
    root->left->right = new TreeNode(1);

    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(1);

    cout << "Sum = " << sumRootToLeaf(root);

    return 0;
}
