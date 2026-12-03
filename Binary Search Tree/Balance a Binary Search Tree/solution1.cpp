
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

// Step 1: Inorder traversal
void inorder(TreeNode* root, vector<int>& arr) {

    if (root == NULL) {
        return;
    }

    inorder(root->left, arr);
    arr.push_back(root->val);
    inorder(root->right, arr);
}

// Step 2: Build balanced BST
TreeNode* buildBST(vector<int>& arr, int start, int end) {

    if (start > end) {
        return NULL;
    }

    int mid = start + (end - start) / 2;

    TreeNode* root = new TreeNode(arr[mid]);

    root->left = buildBST(arr, start, mid - 1);
    root->right = buildBST(arr, mid + 1, end);

    return root;
}

// Step 3: Balance BST
TreeNode* balanceBST(TreeNode* root) {

    vector<int> arr;

    inorder(root, arr);

    return buildBST(arr, 0, arr.size() - 1);
}

// Level Order Traversal
void levelOrder(TreeNode* root) {

    if (root == NULL) return;

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {

        int n = q.size();

        while (n--) {

            TreeNode* curr = q.front();
            q.pop();

            cout << curr->val << " ";

            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }

        cout << endl;
    }
}

int main() {

    // Creating Unbalanced BST
    TreeNode* root = new TreeNode(1);

    root->right = new TreeNode(2);
    root->right->right = new TreeNode(3);
    root->right->right->right = new TreeNode(4);

    cout << "Before Balancing:" << endl;
    levelOrder(root);

    root = balanceBST(root);

    cout << "\nAfter Balancing:" << endl;
    levelOrder(root);

    return 0;
}
