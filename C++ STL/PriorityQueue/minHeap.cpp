#include <iostream>
#include <queue>
using namespace std;

int main() {

    priority_queue<
        int,
        vector<int>,
        greater<int>
    > pq;

    pq.push(50);
    pq.push(10);
    pq.push(30);

    cout << pq.top(); // 10
}