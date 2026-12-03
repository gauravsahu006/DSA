#include <iostream>
#include <queue>
using namespace std;

int main() {

    priority_queue<int> pq;

    // push()
    pq.push(10);
    pq.push(50);
    pq.push(20);

    // emplace()
    pq.emplace(30);

    // size()
    cout << "Size: " << pq.size() << endl;

    // top()
    cout << "Top: " << pq.top() << endl;

    // pop()
    pq.pop();

    cout << "After Pop, Top: "
         << pq.top() << endl;

    // empty()
    cout << "Empty? "
         << (pq.empty() ? "Yes" : "No")
         << endl;

    // Print Priority Queue
    priority_queue<int> temp = pq;

    cout << "Elements: ";

    while(!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }

    return 0;
}