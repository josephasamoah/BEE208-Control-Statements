// QUESTION 17: Stop Insulation Test Using Break
// Control statement: for loop with break
#include <iostream>
using namespace std;

int main() {
    const int MAX_READINGS = 10;
    double reading;

    for (int i = 1; i <= MAX_READINGS; i++) {
        cout << "Enter insulation resistance reading " << i << " (Megaohm): ";
        cin >> reading;

        if (reading < 1) {
            cout << "Insulation failure detected. Test stopped." << endl;
            break;
        }

        cout << "Insulation reading acceptable." << endl;
    }

    return 0;
}
