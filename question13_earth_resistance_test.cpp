// QUESTION 13: Earth Resistance Test
// Control statement: while loop
#include <iostream>
using namespace std;

int main() {
    double resistance;

    cout << "Enter earth resistance reading (Ohms): ";
    cin >> resistance;

    while (resistance <= 5) {
        cout << "Reading acceptable: " << resistance << " Ohms" << endl;
        cout << "Enter earth resistance reading (Ohms): ";
        cin >> resistance;
    }

    cout << "Earth resistance too high. Improve earthing system." << endl;
    return 0;
}
