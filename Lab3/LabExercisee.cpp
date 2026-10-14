#include <iostream>
#include <cmath> // Required for sqrt() and pow() functions

using namespace std;

int main() {
    double a, b, c, d;

    // Get input for a, b, and c
    cout << "Enter a: ";
    cin >> a;

    cout << "Enter b: ";
    cin >> b;

    cout << "Enter c: ";
    cin >> c;

    // Compute the quadratic formula (considering positive square root only)
    d = (-b + sqrt(pow(b, 2) - (4 * a * c))) / (2 * a);

    // Display the output value of d
    cout << "Value of d = " << d << endl;

    return 0;
}