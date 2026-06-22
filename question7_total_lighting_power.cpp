// QUESTION 7: Total Power of Lighting Points
// Control statement: for loop
#include <iostream>
using namespace std;

int main() {
    const int POINTS = 12;
    double wattage, totalPower = 0;

    for (int i = 1; i <= POINTS; i++) {
        cout << "Enter wattage of lighting point " << i << " (W): ";
        cin >> wattage;
        totalPower += wattage;
    }

    cout << "Total lighting load = " << totalPower << " W" << endl;
    return 0;
}
