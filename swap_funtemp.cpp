#include <iostream>
using namespace std;

// Function template for swapping
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before swap: x = " << x << ", y = " << y << endl;

    swapValues(x, y);   // Works for int

    cout << "After swap:  x = " << x << ", y = " << y << endl;

    double p = 3.5, q = 7.8;
    cout << "\nBefore swap: p = " << p << ", q = " << q << endl;

    swapValues(p, q);   // Works for double

    cout << "After swap:  p = " << p << ", q = " << q << endl;

    return 0;
}
