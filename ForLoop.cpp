// Write a program that finds and displays all prime numbers between 1 and 1000 whose reverse is also
//  prime (these are called emirp numbers), using only a for loop for iteration


#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// Function to reverse a number without string conversion
int reverseNumber(int num) {
    int rev = 0;
    for (; num > 0; num /= 10) {
        rev = rev * 10 + (num % 10);
    }
    return rev;
}

int main() {
    int count = 0;

    cout << "Emirp numbers between 1 and 1000 are:\n";

    for (int i = 2; i <= 1000; i++) {
        if (isPrime(i)) {
            int rev = reverseNumber(i);
            if (rev != i && isPrime(rev)) { // Ensure not palindrome prime
                cout << i << " ";
                count++;
            }
        }
    }

    cout << "\nTotal Emirp numbers found: " << count << endl;

    return 0;
}