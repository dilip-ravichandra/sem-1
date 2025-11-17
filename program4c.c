#include <stdio.h>

// Function to return the nth Fibonacci number
int fibonacci(int n) {
    // Base cases
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        // Recursive call to get the nth Fibonacci number
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;

    // Input the number of terms
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    // Handle invalid input
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 0;
    }

    printf("Fibonacci series up to %d terms:\n", n);

    // Print the Fibonacci series using recursion
    for (int i = 0; i < n; i++) {
        printf("%d ", fibonacci(i)); // Call fibonacci function for each term
    }

    printf("\n");
    return 0;
}


