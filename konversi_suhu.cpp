#include <stdio.h>
int main() {
    float c;
    printf("Masukkan suhu (C): ");
    scanf("%f", &c);
    printf("Fahrenheit: %.2f\n", (c * 9/5) + 32);
    return 0;
}