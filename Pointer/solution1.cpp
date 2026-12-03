#include<iostream>
using namespace std;

int main() {
    int a = 5;
    int *p = &a;
    int **q = &p;

    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << &a << endl;
    cout << "Pointer p stores: " << p << endl;
    cout << "Value using pointer: " << *p << endl;
    cout << "Value using pointer: " << **q << endl;
    cout << "Address of p: " << *q << endl;
    

    return 0;
}