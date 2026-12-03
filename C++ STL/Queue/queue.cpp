#include <iostream>
#include <queue>
using namespace std;

int main() {

    queue<int> q;

    // push()
    q.push(10);
    q.push(20);
    q.push(30);

    // emplace()
    q.emplace(40);

    // size()
    cout << "Size: " << q.size() << endl;

    // front() and back()
    cout << "Front: " << q.front() << endl;
    cout << "Back : " << q.back() << endl;

    // pop()
    q.pop();

    cout << "After Pop" << endl;
    cout << "Front: " << q.front() << endl;

    // empty()
    cout << "Empty? "
         << (q.empty() ? "Yes" : "No")
         << endl;

    // Print Queue
    queue<int> temp = q;

    cout << "Queue Elements: ";

    while(!temp.empty())
    {
        cout << temp.front() << " ";
        temp.pop();
    }

    cout << endl;

    return 0;
}