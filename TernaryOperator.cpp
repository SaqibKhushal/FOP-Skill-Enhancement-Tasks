#include <iostream>
using namespace std;

int main() {
    int num;

    // Input a number
    cout << "Enter an integer: ";
    cin >> num;

    // Task 1: Check if number is Even or Odd using Ternary Operator
    string result = (num % 2 == 0) ? "Even" : "Odd";
    cout << "The number is " << result << "." << endl;

    // Task 2: Check if number is Positive, Negative or Zero
    string sign = (num > 0) ? "Positive" : (num < 0) ? "Negative" : "Zero";
    cout << "The number is " << sign << "." << endl;

    // Task 3: Find Maximum of two numbers using Ternary Operator
    int a, b;
    cout << "\nEnter two numbers: ";
    cin >> a >> b;

    int maxVal = (a > b) ? a : b;
    cout << "The maximum value is: " << maxVal << endl;

    return 0;
}