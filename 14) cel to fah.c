#include <stdio.h>
int main() {
    float nine=9, five=5, c;
    printf("Enter Celsius: ");
    scanf("%f", &c);
    printf("Fahrenheit = (9/5)*c+32 = %f\n", c*(nine/five)+32);
    return 0;
}
