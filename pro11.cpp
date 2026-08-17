#include <iostream>
using namespace std;

int main() {
    double principal, rate, time;

    cout << "Enter Principal: ";
    cin >> principal;

    cout << "Enter Rate (%): ";
    cin >> rate;

    cout << "Enter Time (years): ";
    cin >> time;

    double simpleInterest = (principal * rate * time) / 100;
    double totalAmount = principal + simpleInterest;

    cout << "Simple Interest = " << simpleInterest << endl;
    cout << "Total Amount = " << totalAmount << endl;

    return 0;
}
