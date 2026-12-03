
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

int widthOfBinaryTree(TreeNode* root) {

    if(root == NULL) {
        return 0;
    }

    queue<pair<TreeNode*, unsigned long long>> q;

    q.push({root, 0});

    int maxWidth = 0;

    while(!q.empty()) {

        int currLevelSize = q.size();

        unsigned long long stIdx = q.front().second;
        unsigned long long endIdx = q.back().second;

        maxWidth = max(maxWidth, (int)(endIdx - stIdx + 1));

        for(int i = 0; i < currLevelSize; i++) {

            auto curr = q.front();
            q.pop();

            TreeNode* node = curr.first;
            unsigned long long idx = curr.second;

            if(node->left) {
                q.push({node->left, idx * 2 + 1});
            }

            if(node->right) {
                q.push({node->right, idx * 2 + 2});
            }
        }
    }

    return maxWidth;
}

int main() {

    // Creating Binary Tree
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(3);
    root->right = new TreeNode(2);

    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(3);

    root->right->right = new TreeNode(9);

    int ans = widthOfBinaryTree(root);

    cout << "Maximum Width: " << ans << endl;

    return 0;
}
