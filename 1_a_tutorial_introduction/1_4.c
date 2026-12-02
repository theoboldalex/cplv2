#include <stdio.h>

/* Celsius to Fahrenheit conversion table */
int
main(void)
{
    float fahr, celsius;
    int lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    celsius = lower;
    printf("Celsius Fahr\n");
    while (celsius <= upper) {
        fahr = (celsius * (9.0 / 5.0)) + 32.0;
        printf("%3.0f %9.1f\n", celsius, fahr);
        celsius += step;
    }
}
