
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

vector<int> inorderTraversal(TreeNode* root) {

    vector<int> ans;

    TreeNode* curr = root;

    while(curr != NULL) {

        if(curr->left == NULL) {

            ans.push_back(curr->val);
            curr = curr->right;

        }
        else {

            // Find Inorder Predecessor (IP)
            TreeNode* IP = curr->left;

            while(IP->right != NULL && IP->right != curr) {
                IP = IP->right;
            }

            if(IP->right == NULL) {

                IP->right = curr;
                curr = curr->left;

            }
            else {

                IP->right = NULL;

                ans.push_back(curr->val);

                curr = curr->right;
            }
        }
    }

    return ans;
}

int main() {

    // Creating Binary Tree
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    vector<int> ans = inorderTraversal(root);

    cout << "Inorder Traversal: ";

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
