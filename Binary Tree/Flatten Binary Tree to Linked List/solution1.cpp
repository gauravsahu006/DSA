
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

TreeNode* nextRight = NULL;

void flatten(TreeNode* root) {

    if(root == NULL) {
        return;
    }

    // Reverse Preorder: Right -> Left -> Root
    flatten(root->right);
    flatten(root->left);

    root->left = NULL;
    root->right = nextRight;

    nextRight = root;
}

// Print flattened tree
void printList(TreeNode* root) {

    while(root != NULL) {
        cout << root->val << " ";
        root = root->right;
    }
}

int main() {

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(5);

    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(6);

    flatten(root);

    cout << "Flattened Linked List: ";

    printList(root);

    return 0;
}
