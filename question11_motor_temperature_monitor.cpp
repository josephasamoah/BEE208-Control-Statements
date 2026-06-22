// QUESTION 11: Stop Motor Test When Temperature Is Unsafe
// Control statement: while loop
#include <iostream>
using namespace std;

int main() {
    double temperature;

    cout << "Enter motor temperature reading (degrees Celsius): ";
    cin >> temperature;

    while (temperature <= 90) {
        cout << "Reading accepted: " << temperature << " C" << endl;
        cout << "Enter motor temperature reading (degrees Celsius): ";
        cin >> temperature;
    }

    cout << "Motor temperature unsafe. Stop motor test." << endl;
    return 0;
}
