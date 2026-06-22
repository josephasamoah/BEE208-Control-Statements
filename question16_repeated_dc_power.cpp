// QUESTION 16: Repeated DC Power Calculator
// Control statement: do...while loop
#include <iostream>
using namespace std;

int main() {
    double voltage, current, power;
    char choice;

    do {
        cout << "Enter voltage (V): ";
        cin >> voltage;
        cout << "Enter current (A): ";
        cin >> current;

        power = voltage * current;
        cout << "Power = " << power << " W" << endl;

        cout << "Perform another calculation? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "Calculation ended." << endl;
    return 0;
}
