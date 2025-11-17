#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num1, num2;
    printf("Enter two numbers to find their GCD: ");
    scanf("%d %d", &num1, &num2);

    if (num1 < 0 || num2 < 0) {
        printf("Please enter non-negative integers.\n");
    } else {
        printf("The GCD of %d and %d is: %d\n", num1, num2, gcd(num1, num2));
    }

    return 0;
}
