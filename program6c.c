#include <stdio.h>

// Function to calculate GCD using recursion
int gcd(int a, int b) {
    if (b == 0) {
        return a; // Base case: GCD(a, 0) = a
    } else {
        return gcd(b, a % b); // Recursive case
    }
}

int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 < 0 || num2 < 0) {
        printf("Please enter non-negative numbers.\n");//this stement is nessecary only if mentioned
    } else {
        printf("The GCD of %d and %d is %d\n", num1, num2, gcd(num1, num2));
    }

    return 0;
}
