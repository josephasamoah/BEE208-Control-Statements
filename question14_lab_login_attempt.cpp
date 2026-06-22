// QUESTION 14: Laboratory Login Attempt
// Control statement: while loop with a counter
#include <iostream>
#include <string>
using namespace std;

int main() {
    const string CORRECT_CODE = "BEE208";
    string code;
    int attempts = 0;
    bool granted = false;

    while (attempts < 3) {
        cout << "Enter laboratory access code: ";
        cin >> code;
        attempts++;

        if (code == CORRECT_CODE) {
            granted = true;
            break;
        } else {
            cout << "Incorrect code. Attempts used: " << attempts << "/3" << endl;
        }
    }

    if (granted)
        cout << "Access granted." << endl;
    else
        cout << "Access denied. Maximum attempts reached." << endl;

    return 0;
}
