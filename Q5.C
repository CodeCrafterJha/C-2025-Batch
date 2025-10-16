/*Write a program to calculate the electricity bill based on
units consumed:
Up to 100 units: ₹5/unit
101–200 units: ₹7/unit
Above 200 units: ₹10/unit
If total bill > ₹2000, apply 10% discount.
Use nested if-else and logical operators.*/

#include <stdio.h>

int main() {
    int units;
    float bill;

    // Taking input from user
    printf("Enter units consumed: ");
    scanf("%d", &units);

    // Calculating bill based on units consumed
    if (units <= 100) {
        bill = units * 5;
    } else if (units <= 200) {
        bill = (100 * 5) + ((units - 100) * 7);
    } else {
        bill = (100 * 5) + (100 * 7) + ((units - 200) * 10);
    }

    // Displaying the bill
    printf("Electricity Bill:  %.2f\n", bill);
    // Applying discount if bill exceeds ₹2000
    if (bill > 2000) {
        bill = bill - (bill * 0.10);
        printf("Discount applied! New Bill: ₹ %.2f\n", bill);
    }

    return 0;
}
