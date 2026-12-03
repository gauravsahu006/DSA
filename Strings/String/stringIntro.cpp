#include <iostream>
#include <string>
using namespace std;

int main() {

    // create string
    string s;

    // input with space
    cout << "Enter string: ";
    getline(cin, s);

    // print string
    cout << "String: " << s << endl;

    // length
    cout << "Length: " << s.length() << endl;

    // first character
    cout << "First character: " << s[0] << endl;

    // loop
    cout << "Characters: ";
    for(int i = 0; i < s.length(); i++) {
        cout << s[i] << " ";
    }
    cout << endl;


    // append
    string add = " C++";
    s += add;

    cout << "After adding: " << s << endl;


    // compare
    string a = "hello";
    string b = "hello";

    if(a == b)
        cout << "Strings are same" << endl;
    else
        cout << "Strings are different" << endl;


    return 0;
}