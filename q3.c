#include <stdio.h>

int main() {
    int num, i;
    int evenCount = 0, oddCount = 0;

    printf("Enter 10 integers:\n");

    for (i = 1; i <= 10; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num % 2 == 0)
            evenCount++;  // number is even
        else
            oddCount++;   // number is odd
    }

    printf("\nTotal even numbers: %d\n", evenCount);
    printf("Total odd numbers: %d\n", oddCount);

    return 0;
}
