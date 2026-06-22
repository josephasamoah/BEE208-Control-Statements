// QUESTION 4: Fuse Selection Menu
// Control statement: switch
#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "===== Fuse Rating Menu =====" << endl;
    cout << "1. 5 A Fuse" << endl;
    cout << "2. 10 A Fuse" << endl;
    cout << "3. 13 A Fuse" << endl;
    cout << "4. 20 A Fuse" << endl;
    cout << "5. 32 A Fuse" << endl;
    cout << "Select a fuse rating (1-5): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "5 A Fuse: Suitable for lighting circuits." << endl;
            break;
        case 2:
            cout << "10 A Fuse: Suitable for immersion heaters and small appliances." << endl;
            break;
        case 3:
            cout << "13 A Fuse: Suitable for standard socket outlet (ring final) circuits." << endl;
            break;
        case 4:
            cout << "20 A Fuse: Suitable for radial socket and water heater circuits." << endl;
            break;
        case 5:
            cout << "32 A Fuse: Suitable for cookers and ring final circuits." << endl;
            break;
        default:
            cout << "Invalid selection. Please choose 1 to 5." << endl;
    }

    return 0;
}
