#include <stdio.h>

int main() {
    int num, sum = 0, count = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);

    while (num != 0) {
        int digit = num % 10;
        sum += digit;
        num = num /10;
        count++;
    }

    printf("The number of digits is: %d\n", count);
    printf("The sum of the digits is: %d\n", sum);

    return 0;
}
