#include <iostream>
using namespace std;

int main() {
    int number, sum = 0;

    cout << "==============================" << endl;
    cout << "   Sum of Positive Numbers" << endl;
    cout << "   (Using while loop)" << endl;
    cout << "==============================" << endl;

    cout << "Enter positive numbers to add (enter -1 to stop): " << endl;

    cin >> number;

    while (number != -1) {   // loop runs until user enters -1
        if (number >= 0) {
            sum += number;   // add only positive numbers
        } else {
            cout << "Negative numbers are not added (except -1 to stop)." << endl;
        }
        cin >> number;       // take next input
    }

    cout << "Final Sum = " << sum << endl;

    return 0;
}