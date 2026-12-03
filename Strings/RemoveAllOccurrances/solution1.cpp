#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string removeOccurrences(string s, string part) {

        while(s.length() > 0 && s.find(part) < s.length()) {
            s.erase(s.find(part), part.length());
        }

        return s;
    }
};

int main() {

    Solution obj;

    string s, part;

    cout << "Enter string: ";
    getline(cin, s);

    cout << "Enter part to remove: ";
    getline(cin, part);

    string ans = obj.removeOccurrences(s, part);

    cout << "After removing: " << ans;

    return 0;
}