#include <iostream>
#include <ctime>
using namespace std;

int main() {
    int n, m;

    cout << "Enter the size of array x (n): ";
    cin >> n;

    cout << "Enter the size of array y (m): ";
    cin >> m;

    if (n <= 0 || m <= 0) {
        cout << "Array sizes must be greater than 0." << endl;
        return 1;
    }

    int* x = new int[n];
    int* y = new int[m];

    srand(time(0));

    cout << "Array x: ";
    for (int i = 0; i < n; i++) {
        x[i] = rand() % 11;
        cout << x[i] << " ";
    }
    cout << endl;

    cout << "Array y: ";
    for (int i = 0; i < m; i++) {
        y[i] = rand() % 11;
        cout << y[i] << " ";
    }
    cout << endl;

    int lastElement = x[n - 1];
    int count = 0;

    for (int i = 0; i < m; i++) {
        if (y[i] == lastElement) {
            count++;
        }
    }

    cout << "The last element of array x (" << lastElement << ") appears in array y " << count << " times." << endl;

    delete[] x;
    delete[] y;

    return 0;
}