// QUESTION 19: Skip Faulty Sensor Readings
// Control statement: for loop with continue
#include <iostream>
using namespace std;

int main() {
    const int READINGS = 12;
    double reading, sum = 0;
    int validCount = 0;

    for (int i = 1; i <= READINGS; i++) {
        cout << "Enter sensor reading " << i << ": ";
        cin >> reading;

        if (reading == 999) {
            cout << "Faulty sensor value skipped." << endl;
            continue;
        }

        sum += reading;
        validCount++;
    }

    if (validCount > 0)
        cout << "Average of valid readings = " << sum / validCount << endl;
    else
        cout << "No valid readings entered." << endl;

    return 0;
}
