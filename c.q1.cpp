#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    printf("--- Celsius to Fahrenheit Converter ---\n");
    
    printf("Enter temperature in Celsius: ");
    
   
    if (scanf("%f", &celsius) != 1) {
    printf("Error: Please enter a valid numerical value.\n");
    }

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    printf("%.2f°C is equal to %.2f°F\n", celsius, fahrenheit);
}

/* 

--- Celsius to Fahrenheit Converter ---
Enter temperature in Celsius: 25
25.00¦C is equal to 77.00¦F

*/
