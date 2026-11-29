#include <iostream>
using namespace std;

// Returns the sum of all digits in a non-negative integer.
int sumOfDigits(long long n) {
    // Base case: a single digit (including 0) is already the sum.
    if (n < 10) {
        return static_cast<int>(n);
    }

    // Recursive case: last digit + sum of the remaining digits.
    return static_cast<int>(n % 10) + sumOfDigits(n / 10);
}

int main() {
    long long number;
    cout << "Enter a non-negative integer: ";

    if (!(cin >> number) || number < 0) {
        cout << "Please enter a valid non-negative integer.\n";
        return 1;
    }

    cout << "Sum of digits: " << sumOfDigits(number) << '\n';
    return 0;
}

/*
Example:
Input: 4725
Output: Sum of digits: 18

How recursion works:
sumOfDigits(4725) = 5 + sumOfDigits(472)
                  = 5 + 2 + sumOfDigits(47)
                  = 5 + 2 + 7 + sumOfDigits(4)
                  = 5 + 2 + 7 + 4
                  = 18

Complexity:
- Time: O(d), where d is the number of digits.
- Auxiliary space: O(d) for the recursive call stack.
*/
