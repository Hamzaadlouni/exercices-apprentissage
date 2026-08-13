#include <stdio.h>

int main() {
    float temperature_c, temperature_f;
    printf("Entrer la temperature en Celsius : ");
    scanf("%f", &temperature_c);
    temperature_f = temperature_c * 1.8 + 32;
    printf("La temperature en Fahrenheit est : %.2f\n", temperature_f);
    return 0;
}