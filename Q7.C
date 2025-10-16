/*Ask for a number and print its multiplication table up to
10 using both:
● for loop
● while loop*/

#include <stdio.h>
int main() {
    int num, i;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Using for loop to print multiplication table
    printf("Multiplication table using for loop:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    // Using while loop to print multiplication table
    printf("Multiplication table using while loop:\n");
    i = 1;
    while (i <= 10) {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }

    return 0;
}