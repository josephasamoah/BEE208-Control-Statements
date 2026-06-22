// QUESTION 2: Cable Temperature Warning System
// Control statement: if...else
#include <iostream>
using namespace std;

int main() {
    double temperature;

    cout << "Enter the cable temperature (degrees Celsius): ";
    cin >> temperature;

    if (temperature > 70)
        cout << "Cable overheating detected." << endl;
    else
        cout << "Cable temperature is within safe range." << endl;

    return 0;
}
