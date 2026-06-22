#include <iostream>
using namespace std;

class Complex {
public:
    int r, i;

    Complex(int a = 0, int b = 0) {
        r = a;
        i = b;
    }

    Complex operator+(Complex c) {
        return Complex(r + c.r, i + c.i);
    }

    void display() {
        cout << r << " + i" << i << endl;
    }
};

int main() {
    int r1, i1, r2, i2;

    cout << "Enter real part of first complex number: ";
    cin >> r1;

    cout << "Enter imaginary part of first complex number: ";
    cin >> i1;

    cout << "Enter real part of second complex number: ";
    cin >> r2;

    cout << "Enter imaginary part of second complex number: ";
    cin >> i2;

    Complex c1(r1, i1);
    Complex c2(r2, i2);

    Complex c3 = c1 + c2;

    cout << "Result: ";
    c3.display();

    return 0;
}
