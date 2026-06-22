// QUESTION 9: Count Passed Component Tests
// Control statement: for loop with if...else
#include <iostream>
using namespace std;

int main() {
    const int COMPONENTS = 15;
    int result, passed = 0, failed = 0;

    for (int i = 1; i <= COMPONENTS; i++) {
        cout << "Component " << i << " - enter 1 for pass, 0 for fail: ";
        cin >> result;

        if (result == 1)
            passed++;
        else
            failed++;
    }

    cout << "Passed components: " << passed << endl;
    cout << "Failed components: " << failed << endl;
    return 0;
}
