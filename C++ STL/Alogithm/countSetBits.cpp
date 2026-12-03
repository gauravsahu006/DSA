#include <iostream>
using namespace std;

int main() {

    int n = 13; // Binary = 1101

    // Count Set Bits
    cout << "Set Bits: "
         << __builtin_popcount(n) << endl;

    // Count Set Bits (long long)
    long long x = 29;
    cout << "Set Bits (LL): "
         << __builtin_popcountll(x) << endl;

    // Check Odd or Even
    cout << "Odd/Even: "
         << ((n & 1) ? "Odd" : "Even")
         << endl;

    // Get ith Bit
    int i = 2;
    cout << "2nd Bit: "
         << ((n >> i) & 1)
         << endl;

    // Set ith Bit
    cout << "Set 1st Bit: "
         << (n | (1 << 1))
         << endl;

    // Clear ith Bit
    cout << "Clear 2nd Bit: "
         << (n & ~(1 << 2))
         << endl;

    // Toggle ith Bit
    cout << "Toggle 1st Bit: "
         << (n ^ (1 << 1))
         << endl;

    // Check Power of 2
    int p = 16;

    if(p > 0 && (p & (p - 1)) == 0)
        cout << "Power of 2\n";
    else
        cout << "Not Power of 2\n";

    // Left Shift
    cout << "5 << 1 = "
         << (5 << 1)
         << endl;

    // Right Shift
    cout << "10 >> 1 = "
         << (10 >> 1)
         << endl;

    return 0;
}