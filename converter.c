#include <stdio.h>

// Celsius conversions
float celsius_to_fahrenheit(float c) {
    return (c * 9.0 / 5.0) + 32.0;
}

float celsius_to_kelvin(float c) {
    return c + 273.15;
}

// Fahrenheit conversions
float fahrenheit_to_celsius(float f) {
    return (f - 32.0) * 5.0 / 9.0;
}

float fahrenheit_to_kelvin(float f) {
    return (f - 32.0) * 5.0 / 9.0 + 273.15;
}

// Kelvin conversions
float kelvin_to_celsius(float k) {
    return k - 273.15;
}

float kelvin_to_fahrenheit(float k) {
    return (k - 273.15) * 9.0 / 5.0 + 32.0;
}
