/*Q1. Write a program that asks for the number of candies and
the number of students. The program should calculate how many candies each
student gets and how many are left.
 */

#include <stdio.h>
int main()
{
    int candies, students, candies_per_student, candies_left;

    // Ask for the number of candies
    printf("Enter the number of candies: ");
    scanf("%d", &candies);

    // Ask for the number of students
    printf("Enter the number of students: ");
    scanf("%d", &students);

    // Calculate how many candies each student gets and how many are left
    if (students > 0) {
        candies_per_student = candies / students;
        candies_left = candies % students;

        // Display the results
        printf("Each student gets %d candies.\n", candies_per_student);
        printf("Candies left: %d\n", candies_left);
    } else {
        printf("Number of students must be greater than zero.\n");
    }

    return 0;
}



