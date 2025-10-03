#include <iostream>

using namespace std;

void displaySortedNumber(double a, double b, double c) {
    if (a > b) swap(a, b);
    if (a > c) swap(a, c);
    if (b > c) swap(b, c);

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double num1, num2, num3;

    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    displaySortedNumber(num1, num2, num3);

    return 0;
}

