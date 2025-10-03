#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double area(int n, double side) {
    return (n * pow(side, 2)) / (4 * tan(3.14 / n));
}

int main() {
    int n;
    double side;

    cout << "Enter the number of sides: ";
    cin >> n;

    cout << "Enter the side: ";
    cin >> side;

    double polygonArea = area(n, side);

    cout << fixed << setprecision(4);
    cout << "The area of the polygon is " << polygonArea << endl;

    return 0;
}

