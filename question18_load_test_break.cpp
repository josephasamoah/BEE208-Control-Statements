// QUESTION 18: Stop Load Test When Limit Is Reached
// Control statement: for loop with break
#include <iostream>
using namespace std;

int main() {
    const int MAX_APPLIANCES = 20;
    const double LOAD_LIMIT = 5000;
    double rating, totalLoad = 0;

    for (int i = 1; i <= MAX_APPLIANCES; i++) {
        cout << "Enter power rating of appliance " << i << " (W): ";
        cin >> rating;
        totalLoad += rating;

        if (totalLoad > LOAD_LIMIT) {
            cout << "Maximum load exceeded. Stop adding appliances." << endl;
            break;
        }
    }

    cout << "Final total load = " << totalLoad << " W" << endl;
    return 0;
}
