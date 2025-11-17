#include <stdio.h>

// Function to return the GCD of two numbers using recursion
int gcd(int a, int b) {
    // Base case: if second number becomes 0, return the first number as GCD
    if (b == 0) {
        return a;
    }
    // Recursive case: GCD of b and a % b
    return gcd(b, a % b);
}

int main() {
    int a, b;

    // Input two numbers
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Find and print the GCD using recursion
    printf("GCD of %d and %d is: %d\n", a, b, gcd(a, b));

    return 0;
}

