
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

TreeNode* searchBST(TreeNode* root, int val) {

    if(root == NULL) {
        return NULL;
    }

    if(root->val == val) {
        return root;
    }

    if(val < root->val) {
        return searchBST(root->left, val);
    }

    else {
        return searchBST(root->right, val);
    }
}

// Print subtree in level order
void printTree(TreeNode* root) {

    if(root == NULL) {
        cout << "NULL";
        return;
    }

    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()) {

        TreeNode* curr = q.front();
        q.pop();

        cout << curr->val << " ";

        if(curr->left != NULL) {
            q.push(curr->left);
        }

        if(curr->right != NULL) {
            q.push(curr->right);
        }
    }
}

int main() {

    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(2);
    root->right = new TreeNode(7);

    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    int val;

    cout << "Enter value to search: ";
    cin >> val;

    TreeNode* ans = searchBST(root, val);

    cout << "Result: ";
    printTree(ans);

    return 0;
}
