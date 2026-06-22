// QUESTION 5: Measurement Unit Conversion Menu
// Control statement: switch
#include <iostream>
using namespace std;

int main() {
    int choice;
    double value;

    cout << "===== Unit Conversion Menu =====" << endl;
    cout << "1. Convert volts to millivolts" << endl;
    cout << "2. Convert amperes to milliamperes" << endl;
    cout << "3. Convert kilowatts to watts" << endl;
    cout << "4. Convert ohms to kilo-ohms" << endl;
    cout << "Select a conversion (1-4): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter value in volts (V): ";
            cin >> value;
            cout << "Result: " << value * 1000 << " mV" << endl;
            break;
        case 2:
            cout << "Enter value in amperes (A): ";
            cin >> value;
            cout << "Result: " << value * 1000 << " mA" << endl;
            break;
        case 3:
            cout << "Enter value in kilowatts (kW): ";
            cin >> value;
            cout << "Result: " << value * 1000 << " W" << endl;
            break;
        case 4:
            cout << "Enter value in ohms (Ohm): ";
            cin >> value;
            cout << "Result: " << value / 1000 << " kOhm" << endl;
            break;
        default:
            cout << "Invalid selection. Please choose 1 to 4." << endl;
    }

    return 0;
}
