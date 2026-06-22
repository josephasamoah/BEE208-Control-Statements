// QUESTION 20: Skip Negative Power Readings
// Control statement: for loop with continue
#include <iostream>
using namespace std;

int main() {
    const int READINGS = 10;
    double power, total = 0;

    for (int i = 1; i <= READINGS; i++) {
        cout << "Enter power reading " << i << " (W): ";
        cin >> power;

        if (power < 0) {
            cout << "Invalid reading skipped." << endl;
            continue;
        }

        total += power;
    }

    cout << "Total of valid power readings = " << total << " W" << endl;
    return 0;
}
