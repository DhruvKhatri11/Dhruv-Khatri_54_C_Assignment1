#include <stdio.h>
int main() {
    float P, R, N;
    printf("Enter Principal: ");
    scanf("%f", &P);
    printf("Enter Rate: ");
    scanf("%f", &R);
    printf("Enter Time: ");
    scanf("%f", &N);
    printf("Interest = %f\n", P * R * N / 100);
    return 0;
}
