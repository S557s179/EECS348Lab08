#include <stdio.h>
#include <ctype.h>

void temperature_conversion() {
    float temp_input, temp_converted;
    char from_scale, to_scale;

    printf("Enter the temperature value: ");
    if (scanf("%f", &temp_input) != 1) {
        printf("Invalid temperature input.\n");
        while (getchar() != '\n');
        return;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &from_scale);
    from_scale = toupper(from_scale);

    if (from_scale != 'C' && from_scale != 'F' && from_scale != 'K') {
        printf("Invalid input scale.\n");
        return;
    }

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &to_scale);
    to_scale = toupper(to_scale);

    if (to_scale != 'C' && to_scale != 'F' && to_scale != 'K') {
        printf("Invalid target scale.\n");
        return;
    }

    // Convert input to Celsius
    float temp_celsius;

    if (from_scale == 'C') {
        temp_celsius = temp_input;
    } else if (from_scale == 'F') {
        temp_celsius = (temp_input - 32) * 5 / 9;
    } else if (from_scale == 'K') {
        if (temp_input < 0) {
            printf("Invalid input. Temperature in Kelvin cannot be negative.\n");
            return;
        }
        temp_celsius = temp_input - 273.15;
    }

    // Convert Celsius to target scale
    if (to_scale == 'C') {
        temp_converted = temp_celsius;
        printf("Converted temperature: %.2f C\n", temp_converted);
    } else if (to_scale == 'F') {
        temp_converted = (temp_celsius * 9 / 5) + 32;
        printf("Converted temperature: %.2f F\n", temp_converted);
    } else if (to_scale == 'K') {
        temp_converted = temp_celsius + 273.15;
        printf("Converted temperature: %.2f K\n", temp_converted);
    }

    // Categorize
    printf("Temperature category: ");
    if (temp_celsius < 0) {
        printf("Freezing\nWeather advisory: Wear heavy winter clothing.\n");
    } else if (temp_celsius < 10) {
        printf("Cold\nWeather advisory: Wear a jacket.\n");
    } else if (temp_celsius < 25) {
        printf("Comfortable\nWeather advisory: Enjoy the day!\n");
    } else if (temp_celsius < 35) {
        printf("Hot\nWeather advisory: Drink lots of water!\n");
    } else {
        printf("Extreme Heat\nWeather advisory: Stay indoors and keep cool!\n");
    }
}

int main() {
    temperature_conversion();
    return 0;
}