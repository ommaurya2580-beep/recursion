#include <iostream>

// Returns the greatest common divisor of two non-negative integers.
long long gcdRecursive(long long a, long long b) {
    // Base case: if b is zero, a is the GCD.
    if (b == 0) {
        return a;
    }

    // Recursive case: gcd(a, b) = gcd(b, a % b).
    return gcdRecursive(b, a % b);
}

int main() {
    long long first;
    long long second;

    std::cout << "Enter two non-negative integers: ";
    if (!(std::cin >> first >> second) || first < 0 || second < 0) {
        std::cout << "Please enter two valid non-negative integers.\n";
        return 1;
    }

    std::cout << "GCD: " << gcdRecursive(first, second) << '\n';
    return 0;
}

/*
Example 1:
Input: 48 18
Output: GCD: 6

Trace:
gcdRecursive(48, 18)
= gcdRecursive(18, 12)
= gcdRecursive(12, 6)
= gcdRecursive(6, 0)
= 6

Example 2:
Input: 0 9
Output: GCD: 9

Example 3:
Input: 0 0
Output: GCD: 0 (conventional programming result)

Complexity:
- Time: O(log(min(a, b))) for non-negative inputs, by the Euclidean algorithm.
- Auxiliary space: O(log(min(a, b))) for the recursive call stack.

Precondition: both inputs must be non-negative.
*/
