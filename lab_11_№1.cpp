#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;

    int* p_A = &a;
    int* p_B = &b;

    cout << "Before swap: a = " << a << ", b = " << b << endl;

    int swap = *p_A;
    *p_A = *p_B;
    *p_B = swap;

    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}