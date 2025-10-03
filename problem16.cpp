#include <iostream>
using namespace std;


void printMatrix(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int value = rand() % 1001;
            cout << value << " ";
        }
        cout << endl;
    }
}

int main() {
    srand(time(0));

    int n;
    cout << "Enter matrix size n: ";
    cin >> n;

    cout << n << " x " << n << " matrix:" << endl;
    printMatrix(n);

    return 0;
}

