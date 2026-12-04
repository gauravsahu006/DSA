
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
    TreeNode* deleteNode(TreeNode* root, int key) {

        if (root == NULL) {
            return NULL;
        }

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        }

        else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        }

        else {

            if (root->left == NULL && root->right == NULL) {
                return NULL;
            }

            else if (root->left == NULL) {
                return root->right;
            }

            else if (root->right == NULL) {
                return root->left;
            }

            TreeNode* temp = root->right;

            while (temp->left != NULL) {
                temp = temp->left;
            }

            root->val = temp->val;

            root->right = deleteNode(root->right, temp->val);
        }

        return root;
    }
};

// Inorder traversal
void inorder(TreeNode* root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main() {

    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    Solution obj;

    cout << "Before deletion: ";
    inorder(root);

    root = obj.deleteNode(root, 3);

    cout << "\nAfter deletion: ";
    inorder(root);

    return 0;
}
