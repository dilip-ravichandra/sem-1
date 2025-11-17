#include <stdio.h>
void primeF(int n) {
    printf("Prime factors of %d are: ", n);
    while (n % 2 == 0) {
        printf("2 ");
        n /= 2;
    }
    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }
    if (n > 2) {
        printf("%d", n);
    }

    printf("\n");
}

int main() {
    int num;
    printf("Enter a number to find its prime factors: ");
    scanf("%d", &num);

    if (num > 0) {
        primeF(num);
    } else {
        printf("Please enter a positive integer.\n");
    }

    return 0;
}
