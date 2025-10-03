#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double investmentAmount, annualInterestRate, years;

    cout << "Enter investment amount: ";
    cin >> investmentAmount;

    cout << "Enter annual interest rate (e.g., 3.25): ";
    cin >> annualInterestRate;

    cout<<"Enter the number of years:";
    cin>>years;

    double monthlyInterestRate = annualInterestRate / 100 / 12;

    cout << "Years Future Value" << endl;


    for (int years = 1; years <= 30; ++years) {
        double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, years);
        cout << years << ".$" << futureValue << endl;
    }

    return 0;
}
