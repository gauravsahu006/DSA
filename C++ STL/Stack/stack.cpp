#include <iostream>
#include <stack>
using namespace std;

int main() {

    stack<int> st;

    // push()
    st.push(10);
    st.push(20);
    st.push(30);

    // emplace()
    st.emplace(40);

    // size()
    cout << "Size: " << st.size() << endl;

    // top()
    cout << "Top Element: " << st.top() << endl;

    // pop()
    st.pop();

    cout << "After Pop, Top: "
         << st.top() << endl;

    // empty()
    cout << "Empty? "
         << (st.empty() ? "Yes" : "No")
         << endl;

    // Printing Stack
    cout << "Stack Elements: ";

    stack<int> temp = st; // copy

    while(!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }

    cout << endl;

    return 0;
}