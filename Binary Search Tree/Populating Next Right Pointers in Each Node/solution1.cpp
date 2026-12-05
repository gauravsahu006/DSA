
#include <iostream>
#include <queue>
using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node(int x) {
        val = x;
        left = NULL;
        right = NULL;
        next = NULL;
    }
};

class Solution {
public:
    Node* connect(Node* root) {
        if (root == NULL) {
            return root;
        }

        queue<Node*> q;
        q.push(root);
        q.push(NULL);

        Node* prev = NULL;

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            if (curr == NULL) {
                if (q.empty()) {
                    break;
                }

                q.push(NULL);
                prev = NULL;
            }
            else {
                if (prev != NULL) {
                    prev->next = curr;
                }

                if (curr->left != NULL) {
                    q.push(curr->left);
                }

                if (curr->right != NULL) {
                    q.push(curr->right);
                }

                prev = curr;
            }
        }

        return root;
    }
};

// Print each level using next pointers
void printLevels(Node* root) {
    Node* level = root;

    while (level != NULL) {
        Node* curr = level;

        while (curr != NULL) {
            cout << curr->val << " -> ";
            curr = curr->next;
        }

        cout << "NULL" << endl;
        level = level->left;
    }
}

int main() {
    /*
              1
            /   \
           2     3
          / \   / \
         4   5 6   7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    Solution sol;
    sol.connect(root);

    cout << "Next Right Pointers:" << endl;
    printLevels(root);

    return 0;
}
