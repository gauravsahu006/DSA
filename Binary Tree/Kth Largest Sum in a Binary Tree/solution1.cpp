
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

long long kthLargestLevelSum(TreeNode* root, int k) {

    if(root == NULL) return -1;

    queue<TreeNode*> q;
    q.push(root);

    vector<long long> sums;

    while(!q.empty()) {

        int n = q.size();
        long long sum = 0;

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

        sums.push_back(sum);
    }

    if(k > sums.size()) return -1;

    sort(sums.begin(), sums.end(), greater<long long>());

    return sums[k - 1];
}
