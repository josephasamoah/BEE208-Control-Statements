// QUESTION 10: Calculate Total Energy for Appliances
// Control statement: for loop
#include <iostream>
using namespace std;

int main() {
    const int APPLIANCES = 8;
    double power, time, energy, totalEnergy = 0;

    for (int i = 1; i <= APPLIANCES; i++) {
        cout << "--- Appliance " << i << " ---" << endl;
        cout << "Enter power rating (W): ";
        cin >> power;
        cout << "Enter usage time (h): ";
        cin >> time;

        energy = power * time;
        cout << "Energy used by appliance " << i << " = " << energy << " Wh" << endl;
        totalEnergy += energy;
    }

    cout << "Total energy consumed = " << totalEnergy << " Wh" << endl;
    return 0;
}
