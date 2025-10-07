#include <stdio.h>

int main() {
    int num, sum = 0, digit;

    // Input from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Loop to extract and sum digits
    while (num != 0) {
        digit = num % 10;   // get the last digit
        sum = sum + digit;  // add digit to sum
        num = num / 10;     // remove last digit
    }

    // Output the result
    printf("Sum of digits = %d\n", sum);

    return 0;
}