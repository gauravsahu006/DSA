
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class Info {
public:
    int max, min, sz;

    Info(int mi, int mx, int size) {
        min = mi;
        max = mx;
        sz = size;
    }
};

Info helper(Node* root) {
    if (root == NULL) {
        return Info(INT_MAX, INT_MIN, 0);
    }

    Info left = helper(root->left);
    Info right = helper(root->right);

    if (root->data > left.max && root->data < right.min) {

        int currMax = std::max(root->data, right.max);
        int currMin = std::min(root->data, left.min);
        int currSz = left.sz + right.sz + 1;

        return Info(currMin, currMax, currSz);
    }

    return Info(INT_MIN, INT_MAX, std::max(left.sz, right.sz));
}

int largestBST(Node* root) {
    Info info = helper(root);
    return info.sz;
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(60);

    root->left->left = new Node(5);
    root->left->right = new Node(20);

    root->right->left = new Node(45);
    root->right->right = new Node(70);

    cout << "Largest BST Size: " << largestBST(root) << endl;

    return 0;
}
