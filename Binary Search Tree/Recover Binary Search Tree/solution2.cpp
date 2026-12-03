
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

void recoverTree(TreeNode* root) {

    TreeNode* prev = NULL;
    TreeNode* first = NULL;
    TreeNode* second = NULL;

    while (root != NULL) {

        if (root->left == NULL) {

            if (prev != NULL && prev->val > root->val) {
                if (first == NULL) {
                    first = prev;
                }
                second = root;
            }

            prev = root;
            root = root->right;

        } else {

            // Find Inorder Predecessor
            TreeNode* IP = root->left;

            while (IP->right != NULL && IP->right != root) {
                IP = IP->right;
            }

            if (IP->right == NULL) {

                IP->right = root;
                root = root->left;

            } else {

                if (prev != NULL && prev->val > root->val) {
                    if (first == NULL) {
                        first = prev;
                    }
                    second = root;
                }

                prev = root;

                IP->right = NULL;
                root = root->right;
            }
        }
    }

    // Swap misplaced values
    if (first != NULL && second != NULL) {
        swap(first->val, second->val);
    }
}

// Inorder Traversal to print BST
void inorder(TreeNode* root) {

    if (root == NULL) return;

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {

    // Creating BST with swapped nodes
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(1);
    root->right = new TreeNode(4);
    root->right->left = new TreeNode(2);

    cout << "Before Recovery: ";
    inorder(root);

    recoverTree(root);

    cout << "\nAfter Recovery: ";
    inorder(root);

    return 0;
}
