#include <stdio.h>

// Declare functions from converter.c so main knows they exist
float celsius_to_fahrenheit(float c);
float celsius_to_kelvin(float c);
float fahrenheit_to_celsius(float f);
float fahrenheit_to_kelvin(float f);
float kelvin_to_celsius(float k);
float kelvin_to_fahrenheit(float k);

int main() {
    int choice;
    float input_temp;

    while (1) {
        printf("\n=== Temperature Converter ===\n");
        printf("1. Celsius to Fahrenheit & Kelvin\n");
        printf("2. Fahrenheit to Celsius & Kelvin\n");
        printf("3. Kelvin to Celsius & Fahrenheit\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            break; // Exit safely if non-numeric input is given
        }

        if (choice == 4) {
            printf("Goodbye!\n");
            break;
        }

        if (choice < 1 || choice > 4) {
            printf("Invalid choice. Please try again.\n");
            continue;
        }

        printf("Enter the temperature value: ");
        scanf("%f", &input_temp);

        if (choice == 1) {
            printf("%.2f C = %.2f F\n", input_temp, celsius_to_fahrenheit(input_temp));
            printf("%.2f C = %.2f K\n", input_temp, celsius_to_kelvin(input_temp));
        } else if (choice == 2) {
            printf("%.2f F = %.2f C\n", input_temp, fahrenheit_to_celsius(input_temp));
            printf("%.2f F = %.2f K\n", input_temp, fahrenheit_to_kelvin(input_temp));
        } else if (choice == 3) {
            // Absolute zero check for Kelvin
            if (input_temp < 0) {
                printf("Error: Kelvin cannot be below absolute zero (0 K).\n");
                continue;
            }
            printf("%.2f K = %.2f C\n", input_temp, kelvin_to_celsius(input_temp));
            printf("%.2f K = %.2f F\n", input_temp, kelvin_to_fahrenheit(input_temp));
        }
    }

    return 0;
}
