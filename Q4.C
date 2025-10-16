/*Q4. Write a program that checks if a number is even or odd
using:
1. Bitwise operator (&)
2. Modulus operator (%)
Compare the results.*/

#include <stdio.h>

int main() {
    int num;

    // Taking input from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Checking even or odd using bitwise operator
    if (num & 1) {
        printf("Using Bitwise Operator: %d is Odd\n", num);
    } else {
        printf("Using Bitwise Operator: %d is Even\n", num);
    }

    // Checking even or odd using modulus operator
    if (num % 2 == 0) {
        printf("Using Modulus Operator: %d is Even\n", num);
    } else {
        printf("Using Modulus Operator: %d is Odd\n", num);
    }

    return 0;
}

