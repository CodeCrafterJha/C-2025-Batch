/*Take marks in 5 subjects from the user.
Find total, percentage, and grade according to this rule:
● ≥90: A
● 80–89: B
● 70–79: C
● 60–69: D
● <60: Fail*/

#include <stdio.h>
int main () {
  int maths , science, english, history, geography;
  int total;
  float percentage;
  char grade;
  // Taking marks input from user
  printf("Enter marks in Maths: ");
  scanf("%d", &maths);
  printf("Enter marks in Science: ");
  scanf("%d", &science);
  printf("Enter marks in English: ");
  scanf("%d", &english);
  printf("Enter marks in History: ");
  scanf("%d", &history);
  printf("Enter marks in Geography: ");
  scanf("%d", &geography);
  // Calculating total and percentage
  total = maths + science + english + history + geography;
  percentage = (total / 500.0) * 100;
  // Determining grade based on percentage
  if (percentage >= 90) {
    grade = 'A';
  } else if (percentage >= 80) {
    grade = 'B';
  } else if (percentage >= 70) {
    grade = 'C';
  } else if (percentage >= 60) {
    grade = 'D';
  } else {
    grade = 'F'; // Fail
  }
  // Displaying results
  printf("Total Marks: %d\n", total);
  printf("Percentage: %.2f %%\n", percentage);
  printf("Grade: %c\n", grade);
  return 0;
}