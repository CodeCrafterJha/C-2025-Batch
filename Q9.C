/* CHECK GIVEN NUMBER IS PRIME OR NOT USING FOR LOOP AND LOGICAL OPERATORS */
#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Checking if the number is prime
    if (num <= 1) {
        isPrime = 0;
    } else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    // Displaying the result
    if (isPrime) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    return 0;
}
