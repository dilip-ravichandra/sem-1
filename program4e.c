#include <stdio.h>
#include <math.h>
int main() {
    int start, end, num, remainder, digits, sum;
    printf("Enter the start of the range:");
    scanf("%d",&start);
    printf("Enter the end of the range:");
    scanf("%d", &end);
    printf("Armstrong numbers between %d and %d are:\n", start, end);
    for (num = start; num <= end; num++) {
        sum = 0;
        digits = 0;
        int temp = num;
        while (temp != 0) {
            temp /= 10;
            digits++;
        }
        temp = num;
        while (temp != 0) {
            remainder = temp % 10;
            sum += pow(remainder, digits);
            temp /= 10;
        }
        if (sum == num) {
            printf("%d\t", num);
        }
    }
    printf("\n");
    return 0;
}