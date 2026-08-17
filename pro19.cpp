#include <iostream>
using namespace std;

int main() {
    double centimeters;

    cout << "Enter distance in centimeters: ";
    cin >> centimeters;

    double meters = centimeters / 100;
    double kilometers = centimeters / 100000;

    cout << "Distance in meters = " << meters << endl;
    cout << "Distance in kilometers = " << kilometers << endl;

    return 0;
}
