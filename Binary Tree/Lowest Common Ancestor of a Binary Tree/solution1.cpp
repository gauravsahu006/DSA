
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

    if(root == NULL) {
        return NULL;
    }

    if(root->val == p->val || root->val == q->val) {
        return root;
    }

    TreeNode* leftLCA = lowestCommonAncestor(root->left, p, q);

    TreeNode* rightLCA = lowestCommonAncestor(root->right, p, q);

    if(leftLCA && rightLCA) {
        return root;
    }
    else if(leftLCA != NULL) {
        return leftLCA;
    }
    else {
        return rightLCA;
    }
}

// Find node by value
TreeNode* findNode(TreeNode* root, int val) {

    if(root == NULL) {
        return NULL;
    }

    if(root->val == val) {
        return root;
    }

    TreeNode* left = findNode(root->left, val);

    if(left != NULL) {
        return left;
    }

    return findNode(root->right, val);
}

int main() {

    // Creating Binary Tree
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(5);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);

    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);

    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    int p, q;

    cout << "Enter p: ";
    cin >> p;

    cout << "Enter q: ";
    cin >> q;

    TreeNode* nodeP = findNode(root, p);
    TreeNode* nodeQ = findNode(root, q);

    if(nodeP == NULL || nodeQ == NULL) {
        cout << "Node not found";
        return 0;
    }

    TreeNode* ans = lowestCommonAncestor(root, nodeP, nodeQ);

    cout << "Lowest Common Ancestor: " << ans->val << endl;

    return 0;
}
