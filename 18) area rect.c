#include <stdio.h>
int main() {
    float L, B;
    printf("Enter Length: ");
    scanf("%f", &L);
    printf("Enter Breadth: ");
    scanf("%f", &B);
    printf("Area = %f\n", L*B);
    printf("Perimeter = %f\n", 2*(L+B));
    return 0;
}
