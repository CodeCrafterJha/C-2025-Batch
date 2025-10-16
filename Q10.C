/*Q9. At a local café, the cashier needs a small program to
automatically calculate the total bill for customers.
The café sells:
● Coffee: ₹80
● Sandwich: ₹150
● Pastry: ₹100
The customer can order any quantity of each item.
If the total bill exceeds ₹500, they get a 10% discount.
Write a program that asks for the quantity of each item,
calculates the total bill, applies discount if eligible, and
displays the final amount.
*/

#include <stdio.h>
int main() {

  printf("Welcome to the Cafe!\n");
  printf("Menu:\n");
  printf("Coffee: ₹80\n");
  printf(" Sandwich: ₹150\n");
  printf("Pastry: ₹100\n");

    int coffee_qty, sandwich_qty, pastry_qty;
    float total_bill;

    // Prices of items
    const float coffee_price = 80.0;
    const float sandwich_price = 150.0;
    const float pastry_price = 100.0;

    // Taking input from user
    printf("Enter the quantity of Coffee: ");
    scanf("%d", &coffee_qty);
    printf("Enter the quantity of Sandwich: ");
    scanf("%d", &sandwich_qty);
    printf("Enter the quantity of Pastry: ");
    scanf("%d", &pastry_qty);

    // Calculating total bill
    total_bill = (coffee_qty * coffee_price) + (sandwich_qty * sandwich_price) + (pastry_qty * pastry_price);

    // Applying discount if eligible
    if (total_bill > 500) {
        total_bill *= 0.9;  // Apply 10% discount
    }

    // Displaying the total bill
    printf("Total Bill: ₹ %.2f\n", total_bill);

    return 0;
}

