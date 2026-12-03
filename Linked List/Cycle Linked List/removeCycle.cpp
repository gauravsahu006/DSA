#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        bool isCycle = false;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                isCycle = true;
                break;
            }
        }

        if (!isCycle) {
            return NULL;
        }

        slow = head;
        ListNode* prev = NULL;

        while (slow != fast) {
            slow = slow->next;
            prev = fast;
            fast = fast->next;
        }

        prev -> next = NULL; // Remove cycle
        return slow;
    }
};

int main() {

    // Linked List:
    // 1 -> 2 -> 3 -> 4
    //      ↑         |
    //      └─────────┘

    ListNode* head = new ListNode(1);
    ListNode* node2 = new ListNode(2);
    ListNode* node3 = new ListNode(3);
    ListNode* node4 = new ListNode(4);

    head->next = node2;
    node2->next = node3;
    node3->next = node4;

    // Creating cycle: 4 -> 2
    node4->next = node2;

    Solution obj;

    ListNode* cycleNode = obj.detectCycle(head);

    if (cycleNode != NULL) {
        cout << "Cycle starts at node: " << cycleNode->val << endl;
    } else {
        cout << "No Cycle" << endl;
    }

    return 0;
}