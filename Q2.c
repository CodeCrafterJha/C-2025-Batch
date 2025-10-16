/*Write a program that takes temperature in Celsius and
converts it to Fahrenheit and Kelvin.
Display results clearly with proper formatting */
#include <stdio.h>

int main() {
    float celsius, fahrenheit, kelvin;

    // Ask the user for the temperature in Celsius
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Convert Celsius to Fahrenheit and Kelvin
    fahrenheit = (celsius * 9/5) + 32;
    kelvin = celsius + 273.15;

    // Display the results
    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
    printf("Temperature in Kelvin: %.2f\n", kelvin);

    return 0;
}

