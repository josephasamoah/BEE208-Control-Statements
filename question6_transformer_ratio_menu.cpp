// QUESTION 6: Transformer Ratio Calculator Menu
// Control statement: switch
#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "===== Transformer Calculation Menu =====" << endl;
    cout << "1. Calculate turns ratio" << endl;
    cout << "2. Calculate secondary voltage" << endl;
    cout << "3. Calculate primary voltage" << endl;
    cout << "Select a calculation (1-3): ";
    cin >> choice;

    double primaryTurns, secondaryTurns, primaryVoltage, secondaryVoltage;

    switch (choice) {
        case 1:
            cout << "Enter primary turns: ";
            cin >> primaryTurns;
            cout << "Enter secondary turns: ";
            cin >> secondaryTurns;
            cout << "Turns Ratio = " << primaryTurns / secondaryTurns << endl;
            break;
        case 2:
            cout << "Enter primary voltage (V): ";
            cin >> primaryVoltage;
            cout << "Enter primary turns: ";
            cin >> primaryTurns;
            cout << "Enter secondary turns: ";
            cin >> secondaryTurns;
            cout << "Secondary Voltage = "
                 << primaryVoltage * secondaryTurns / primaryTurns << " V" << endl;
            break;
        case 3:
            cout << "Enter secondary voltage (V): ";
            cin >> secondaryVoltage;
            cout << "Enter primary turns: ";
            cin >> primaryTurns;
            cout << "Enter secondary turns: ";
            cin >> secondaryTurns;
            cout << "Primary Voltage = "
                 << secondaryVoltage * primaryTurns / secondaryTurns << " V" << endl;
            break;
        default:
            cout << "Invalid selection. Please choose 1 to 3." << endl;
    }

    return 0;
}
