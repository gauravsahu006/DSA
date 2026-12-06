
#include <iostream>
#include <vector>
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

// Insert in BST
Node* insert(Node* root, int val) {

    if(root == NULL) {
        return new Node(val);
    }

    if(val < root->data) {
        root->left = insert(root->left, val);
    }
    else {
        root->right = insert(root->right, val);
    }

    return root;
}

// Find Inorder Predecessor & Successor in BST

Node* rightMostInLeftSubtree(Node* root) {

    Node* ans = NULL;

    while(root != NULL) {
        ans = root;
        root = root->right;
    }

    return ans;
}

Node* leftMostInRightSubtree(Node* root) {

    Node* ans = NULL;

    while(root != NULL) {
        ans = root;
        root = root->left;
    }

    return ans;
}

vector<int> getPredSucc(Node* root, int key) {

    Node* curr = root;
    Node* pred = NULL;
    Node* succ = NULL;

    while(curr != NULL) {

        if(key < curr->data) {
            succ = curr;
            curr = curr->left;
        }

        else if(key > curr->data) {
            pred = curr;
            curr = curr->right;
        }

        else {

            if(curr->left != NULL) {
                pred = rightMostInLeftSubtree(curr->left);
            }

            if(curr->right != NULL) {
                succ = leftMostInRightSubtree(curr->right);
            }

            break;
        }
    }

    int p = (pred != NULL) ? pred->data : -1;
    int s = (succ != NULL) ? succ->data : -1;

    return {p, s};
}

// Inorder Traversal
void inorder(Node* root) {

    if(root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {

    Node* root = NULL;

    int arr[] = {50, 30, 70, 20, 40, 60, 80};

    for(int val : arr) {
        root = insert(root, val);
    }

    cout << "BST Inorder: ";
    inorder(root);

    int key;
    cout << "\nEnter key: ";
    cin >> key;

    vector<int> ans = getPredSucc(root, key);

    cout << "\nPredecessor: " << ans[0];
    cout << "\nSuccessor: " << ans[1];

    return 0;
}
