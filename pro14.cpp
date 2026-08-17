#include <iostream>
using namespace std;

int main() {
    double radius;
    const double PI = 3.14159;

    cout << "Enter radius: ";
    cin >> radius;

    double diameter = 2 * radius;
    double circumference = 2 * PI * radius;
    double area = PI * radius * radius;

    cout << "Diameter = " << diameter << endl;
    cout << "Circumference = " << circumference << endl;
    cout << "Area = " << area << endl;

    return 0;
}
