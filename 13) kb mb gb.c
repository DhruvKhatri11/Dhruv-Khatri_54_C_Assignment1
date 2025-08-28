#include <stdio.h>
int main() {
    float bytes;
    printf("Enter Bytes: ");
    scanf("%f", &bytes);
    float kb = bytes / 1024;
    float mb = kb / 1024;
    float gb = mb / 1024;
    printf("KB = %f\nMB = %f\nGB = %f\n", kb, mb, gb);
    return 0;
}
