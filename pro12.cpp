#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double principal, rate, time;

    cout << "Enter Principal: ";
    cin >> principal;

    cout << "Enter Rate (%): ";
    cin >> rate;

    cout << "Enter Time (years): ";
    cin >> time;

    double totalAmount = principal * pow(1 + rate / 100, time);
    double compoundInterest = totalAmount - principal;

    cout << "Compound Interest = " << compoundInterest << endl;
    cout << "Total Amount = " << totalAmount << endl;

    return 0;
}
