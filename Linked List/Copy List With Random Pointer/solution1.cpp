#include <iostream>
#include <unordered_map>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (head == NULL) {
            return NULL;
        }

        unordered_map<Node*, Node*> m;

        Node* newHead = new Node(head->val);
        Node* oldTemp = head->next;
        Node* newTemp = newHead;

        m[head] = newHead;

        // Step 1: Copy nodes and next pointers
        while (oldTemp != NULL) {
            Node* copyNode = new Node(oldTemp->val);

            m[oldTemp] = copyNode;

            newTemp->next = copyNode;

            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }

        // Step 2: Copy random pointers
        oldTemp = head;
        newTemp = newHead;

        while (oldTemp != NULL) {

            newTemp->random = m[oldTemp->random];

            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }

        return newHead;
    }
};

void printList(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->val << " ";

        if (temp->random != NULL) {
            cout << "(random -> " << temp->random->val << ") ";
        } else {
            cout << "(random -> NULL) ";
        }

        cout << endl;
        temp = temp->next;
    }
}

int main() {

    // Original List:
    //
    // 1 -> 2 -> 3
    //
    // Random:
    // 1 -> 3
    // 2 -> 1
    // 3 -> 2

    Node* head = new Node(1);
    Node* node2 = new Node(2);
    Node* node3 = new Node(3);

    head->next = node2;
    node2->next = node3;

    head->random = node3;
    node2->random = head;
    node3->random = node2;

    Solution obj;

    Node* copiedHead = obj.copyRandomList(head);

    cout << "Copied List:" << endl;
    printList(copiedHead);

    return 0;
}