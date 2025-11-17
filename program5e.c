#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;//    * stores of the variable in some other var address

}
int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("Before swapping: num1 = %d, num2 = %d\n", num1, num2);
    swap(&num1, &num2);// ampersent in the header is imp
    printf("After swapping: num1 = %d, num2 = %d\n", num1, num2);
    return 0;
}