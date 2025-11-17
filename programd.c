#include <stdio.h>

// Function to count digits and calculate the sum using recursion
void countAndSumDigits(int num, int *count, int *sum) {
    if (num == 0) {
        return; // Base case: when the number becomes 0, stop recursion
    }
    
    *count += 1;             // Increment count for the current digit
    *sum += num % 10;        // Add the last digit to the sum
    countAndSumDigits(num / 10, count, sum); // Recursive call with the remaining number
}

int main() {
    int number, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    // Handle negative numbers
    if (number < 0) {
        number = -number; // Convert to positive for calculation
    }

    // If the number is 0, we need to set count and sum as 1 and 0 respectively
    if (number == 0) {
        count = 1;
        sum = 0;
    } else {
        // Call the recursive function
        countAndSumDigits(number, &count, &sum);
    }

    printf("The number of digits in the number is: %d\n", count);
    printf("The sum of the digits is: %d\n", sum);

    return 0;
}
