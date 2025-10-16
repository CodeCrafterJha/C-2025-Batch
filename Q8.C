/*Input a number and calculate the sum of its digits.*/
#include <stdio.h>

int main() {
    int num, sum = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculating sum of digits
    while (num != 0) {
        sum += num % 10;
        num /= 10;
    }

    // Displaying the result
    printf("Sum of digits: %d\n", sum);

    return 0;
}