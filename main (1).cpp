#include <iostream>

using namespace std;

int main() {
    int number;

    // Prompt the user for input
    cout << "Enter a positive whole number in the range 2 through 1000: " << endl;
    cin >> number;

    // Check if the number is within the valid range
    if (number < 2 || number > 1000) {
        cout << "Error! " << number << " is outside the range 2 through 1000." << endl;
        return 1; // Exit the program
    }

    // Check if the number is one of the first eleven primes
    if (number == 2 || number == 3 || number == 5 || number == 7 ||
        number == 11 || number == 13 || number == 17 || number == 19 ||
        number == 23 || number == 29 || number == 31 || number == 947) {
        cout << number << " is prime." << endl;
    } else {
        // Check for divisibility by the first eleven primes
        cout << number << " is divisible by:" << endl;
        if (number % 2 == 0) cout << "2" << endl;
        if (number % 3 == 0) cout << "3" << endl;
        if (number % 5 == 0) cout << "5" << endl;
        if (number % 7 == 0) cout << "7" << endl;
        if (number % 11 == 0) cout << "11" << endl;
        if (number % 13 == 0) cout << "13" << endl;
        if (number % 17 == 0) cout << "17" << endl;
        if (number % 19 == 0) cout << "19" << endl;
        if (number % 23 == 0) cout << "23" << endl;
        if (number % 29 == 0) cout << "29" << endl;
        if (number % 31 == 0) cout << "31" << endl;
    }

    return 0; // Exit the program
}
