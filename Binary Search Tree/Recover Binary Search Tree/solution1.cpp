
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
TreeNode* first = NULL;
TreeNode* sec = NULL;

// Inorder Traversal
void inorder(TreeNode* root) {

    if (root == NULL) {
        return;
    }

    inorder(root->left);

    if (prevNode != NULL && prevNode->val > root->val) {

        if (first == NULL) {
            first = prevNode;
        }

        sec = root;
    }

    prevNode = root;

    inorder(root->right);
}

// Recover BST
void recoverTree(TreeNode* root) {

    prevNode = NULL;
    first = NULL;
    sec = NULL;

    inorder(root);

    if (first != NULL && sec != NULL) {
        swap(first->val, sec->val);
    }
}

// Inorder Print
void printInorder(TreeNode* root) {

    if (root == NULL) return;

    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

int main() {

    // Creating BST with swapped nodes
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(1);
    root->right = new TreeNode(4);

    root->right->left = new TreeNode(2);

    cout << "Before Recovery: ";
    printInorder(root);

    recoverTree(root);

    cout << "\nAfter Recovery: ";
    printInorder(root);

    return 0;
}
