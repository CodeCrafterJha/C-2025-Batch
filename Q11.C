/*Design an ATM system that:
1. Asks for the account balance and amount to withdraw.
2. Denies withdrawal if balance is less than requested
amount.
3. After withdrawal, deduct ₹10 as transaction charge if
amount > ₹5000.
4. Display the remaining balance.*/

#include <stdio.h>
int main () {
  printf("Welcome to the ATM!\n");

  float balance, withdraw_amount;
  int transaction_charge=10;

  // Taking Account balance input from user
  printf("Enter your account balance: ");
  scanf("%f", &balance);
  // Taking Withdrawal amount input from user
  printf("Enter amount to withdraw: ");
  scanf("%f", &withdraw_amount);
  // Checking if balance is sufficient for withdrawal
  if (withdraw_amount > balance) {
    printf("Insufficient balance. Withdrawal denied.\n");
  } else {
    // Deducting withdrawal amount from balance
    balance -= withdraw_amount;
    // Applying transaction charge if withdrawal amount > ₹5000
    if (withdraw_amount > 5000) {
      balance -= transaction_charge;
      printf("A transaction charge of ₹10 has been applied.\n");
    }
    // Displaying remaining balance
    printf("Remaining balance: ₹%.2f\n", balance);
  }
}