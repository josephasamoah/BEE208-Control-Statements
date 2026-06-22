// QUESTION 8: Average Current of Three-Phase Readings
// Control statement: for loop
#include <iostream>
using namespace std;

int main() {
    const int SETS = 6;
    double l1, l2, l3, average;

    for (int i = 1; i <= SETS; i++) {
        cout << "--- Set " << i << " ---" << endl;
        cout << "Enter Line 1 current (A): ";
        cin >> l1;
        cout << "Enter Line 2 current (A): ";
        cin >> l2;
        cout << "Enter Line 3 current (A): ";
        cin >> l3;

        average = (l1 + l2 + l3) / 3.0;
        cout << "Average current for set " << i << " = " << average << " A" << endl;
    }

    return 0;
}
