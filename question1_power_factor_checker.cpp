// QUESTION 1: Power Factor Status Checker
// Control statement: if...else if...else
#include <iostream>
using namespace std;

int main() {
    double powerFactor;

    cout << "Enter the power factor of the load: ";
    cin >> powerFactor;

    if (powerFactor < 0 || powerFactor > 1)
        cout << "Status: Invalid power factor" << endl;
    else if (powerFactor <= 0.50)
        cout << "Status: Poor power factor" << endl;
    else if (powerFactor <= 0.80)
        cout << "Status: Fair power factor" << endl;
    else if (powerFactor <= 0.95)
        cout << "Status: Good power factor" << endl;
    else
        cout << "Status: Excellent power factor" << endl;

    return 0;
}
