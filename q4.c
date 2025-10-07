#include <stdio.h>

int main() {
    int num, i, sum = 0;

    // Input from user
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Find divisors and sum them
    for (i = 1; i < num; i++) {
        if (num % i == 0) {
            sum = sum + i;
        }
    }

    // Check if perfect number
    if (sum == num)
        printf("%d is a perfect number.\n", num);
    else
        printf("%d is not a perfect number.\n", num);

    return 0;
}
