#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()

using namespace std;

int rollDice() {
    return rand() % 6 + 1;
}

int main() {
    srand(time(0));

    int die1 = rollDice();
    int die2 = rollDice();
    int sum = die1 + die2;

    cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

    if (sum == 7 || sum == 11) {
        cout << "You win!" << endl;
    } else if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose!" << endl;
    } else {
        int point = sum;
        cout << "Point is " << point << endl;

        while (true) {
            die1 = rollDice();
            die2 = rollDice();
            sum = die1 + die2;

            cout << "You rolled " << die1 << " + " << die2 << " = " << sum << endl;

            if (sum == point) {
                cout << "You win!" << endl;
                break;
            } else if (sum == 7) {
                cout << "You lose!" << endl;
                break;
            }
        }
    }

    return 0;
}

