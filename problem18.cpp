#include <iostream>
#include <cmath>

using namespace std;

double seriesA(int n);
double seriesB(int n);
double seriesC(int n);
double seriesD(int n);

double seriesA(int n) {
    double sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += pow(3.14, i) * pow(2, -i);
    }
    return sum;
}

double seriesB(int n) {
    double product = 1;
    for (int i = 1; i <= n; ++i) {
        product *= (3.14 / 2) * pow(2.72, i);
    }
    return product;
}

double seriesC(int n) {
    double sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += (pow(-2, i)) / (2 * 3.14 + i);
    }
    return sum;
}

double seriesD(int n) {
    double sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += (2 * i * 3.14) / pow(2.72, i);
    }
    return sqrt(sum);
}

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    cout << "Series A: " << seriesA(n) << endl;
    cout << "Series B: " << seriesB(n) << endl;
    cout << "Series C: " << seriesC(n) << endl;
    cout << "Series D: " << seriesD(n) << endl;

    return 0;
}

