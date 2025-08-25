#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;

    cout << "==============================" << endl;
    cout << "   Sum of Numbers (do...while loop)" << endl;
    cout << "==============================" << endl;

    do {
        cout << "Enter a positive number (-1 to stop): ";
        cin >> number;

        if (number > 0) {
            sum += number;  // add only positive numbers
        } else if (number != -1) {
            cout << "Only positive numbers are allowed!" << endl;
        }

    } while (number != -1);  // loop ends only when user enters -1

    cout << "\nFinal Sum = " << sum << endl;

    return 0;
}