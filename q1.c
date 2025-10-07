#include <stdio.h>

int main() {
    int num, originalNum, reversedNum = 0, remainder;

    // Input from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num; // store original number

    // reverse the number using while loop
    while (num != 0) {
        remainder = num % 10;             // get last digit
        reversedNum = reversedNum * 10 + remainder; // build reversed number
        num = num / 10;                   // remove last digit
    }

    // check palindrome
    if (originalNum == reversedNum)
        printf("%d is a palindrome number.\n", originalNum);
    else
        printf("%d is not a palindrome number.\n", originalNum);

    return 0;
}