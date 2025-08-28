#include <stdio.h>
int main() {
    float L;
    printf("Enter Side Length: ");
    scanf("%f", &L);
    printf("Area = %f\n", L*L);
    printf("Perimeter = %f\n",4*L);
    return 0;
}
