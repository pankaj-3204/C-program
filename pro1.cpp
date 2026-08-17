#include <iostream>
#include <string>
using namespace std;

int main() {
    string fname;
    string lname;

    cout << "Enter first name: ";
    cin >> fname;

    cout << "Enter last name: ";
    cin >> lname;

    cout << "Username is: " << fname << " " << lname;

    return 0;
}
