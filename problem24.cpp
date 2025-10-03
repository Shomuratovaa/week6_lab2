#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }

    for (int i=2; i<=sqrt(number); i++) {
        if (number % i==0) {
            return false;
        }
    }
    return true;
}

int reverseNumber(int number) {
    int reverseNumber = 0;

    while (number>0) {
        int digit=number%10;
        reverseNumber = reverseNumber*10 + digit;
        number = number/10;
    }

    return reverseNumber;
}

int isPlalindrome(int number) {
    int reverseNumber = reverseNumber(number);
    if (reverseNumber == number) {
        return true;
    }else {
        return false;
    }
}
int main() {
    int count = 0;
    int n=10;
    int col=0;

    while (count < 100) {
        if ((isPrime(n)&&isPrime(reverseNumber (n) && ! isPlalindrome (n) ))) {
            cout<<n;
            col++;
            count++;
            if (count%10 == 0) {
                cout<<endl;
            }else {
                cout<<setw(8);
            }
        }
        n++;
    }

    return 0;
}