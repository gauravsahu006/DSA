
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

int height(Node* root) {

    if(root == NULL) {
        return 0;
    }

    int lh = height(root->left);
    int rh = height(root->right);

    if(abs(lh - rh) > 1) {
        return -1;
    }

    if(lh == -1 || rh == -1) {
        return -1;
    }

    return 1 + max(lh, rh);
}

bool isBalanced(Node* root) {

    return height(root) != -1;
}

int main() {

    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    if(isBalanced(root)) {
        cout << "Balanced Binary Tree";
    }
    else {
        cout << "Not Balanced Binary Tree";
    }

    return 0;
}
