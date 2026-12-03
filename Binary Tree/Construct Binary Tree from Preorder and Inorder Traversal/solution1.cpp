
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

int search(vector<int>& inorder, int left, int right, int val) {

    for(int i = left; i <= right; i++) {
        if(inorder[i] == val) {
            return i;
        }
    }

    return -1;
}

TreeNode* helper(vector<int>& preorder, vector<int>& inorder,
                 int& preIdx, int left, int right) {

    if(left > right) {
        return NULL;
    }

    TreeNode* root = new TreeNode(preorder[preIdx]);

    int inIdx = search(inorder, left, right, preorder[preIdx]);

    preIdx++;

    root->left = helper(preorder, inorder, preIdx, left, inIdx - 1);

    root->right = helper(preorder, inorder, preIdx, inIdx + 1, right);

    return root;
}

TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

    int preIdx = 0;

    return helper(preorder, inorder, preIdx, 0, inorder.size() - 1);
}

// Print tree in level order
void printTree(TreeNode* root) {

    if(root == NULL) return;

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

    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<int> preorder(n), inorder(n);

    cout << "Enter preorder: ";
    for(int i = 0; i < n; i++) {
        cin >> preorder[i];
    }

    cout << "Enter inorder: ";
    for(int i = 0; i < n; i++) {
        cin >> inorder[i];
    }

    TreeNode* root = buildTree(preorder, inorder);

    cout << "Level Order Traversal: ";
    printTree(root);

    return 0;
}
