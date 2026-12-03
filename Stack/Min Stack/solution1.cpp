
#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

class MinStack {
public:
    stack<pair<int, int>> s;

    MinStack() {
    }

    void push(int val) {
        if (s.empty()) {
            s.push({val, val});
        } 
        else {
            int minVal = min(val, s.top().second);
            s.push({val, minVal});
        }
    }

    void pop() {
        if (!s.empty()) {
            s.pop();
        }
    }

    int top() {
        return s.top().first;
    }

    int getMin() {
        return s.top().second;
    }
};

int main() {
    MinStack st;

    st.push(-2);
    st.push(0);
    st.push(-3);

    cout << "Minimum: " << st.getMin() << endl;

    st.pop();

    cout << "Top: " << st.top() << endl;
    cout << "Minimum: " << st.getMin() << endl;

    return 0;
}
