#include <iostream>

using namespace std;

int main() {
    bool* ptr1 = new bool;
    bool* ptr2 = new bool;

    *ptr1 = true;
    *ptr2 = false;

    cout << "Before swap: *ptr1 = " << *ptr1 << ", *ptr2 = " << *ptr2 << endl;

    bool temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    cout << "After swap: *ptr1 = " << *ptr1 << ", *ptr2 = " << *ptr2 << endl;

    delete ptr1;
    delete ptr2;

    return 0;
}