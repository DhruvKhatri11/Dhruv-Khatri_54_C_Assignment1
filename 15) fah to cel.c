#include <stdio.h>
int main() {
    float nine=9, five=5, f;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);
    printf("Celsius = (5/9)*(f-32) = %f\n", (f-32)*(five/nine));
    return 0;
}
