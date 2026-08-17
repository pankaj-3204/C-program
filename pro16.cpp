#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double side;

    cout << "Enter side of equilateral triangle: ";
    cin >> side;

    double area = (sqrt(3) / 4) * side * side;

    cout << "Area = " << area << endl;

    return 0;
}
