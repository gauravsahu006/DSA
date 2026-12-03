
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

int maxLevelSum(TreeNode* root) {

    if(root == NULL) return 0;

    queue<TreeNode*> q;
    q.push(root);

    int level = 1;
    int ansLevel = 1;
    int maxSum = INT_MIN;

    while(!q.empty()) {

        int n = q.size();
        int sum = 0;

        for(int i = 0; i < n; i++) {

            TreeNode* curr = q.front();
            q.pop();

            sum += curr->val;

            if(curr->left != NULL) {
                q.push(curr->left);
            }

            if(curr->right != NULL) {
                q.push(curr->right);
            }
        }

        if(sum > maxSum) {
            maxSum = sum;
            ansLevel = level;
        }

        level++;
    }

    return ansLevel;
}
