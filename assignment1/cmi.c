#include <stdio.h>

int main() {
    float inches, cm;
    printf("Enter the distance in inches:");
    scanf("%f", &inches);
    cm = inches * 2.54;
    printf("Distance %.2f inches is = %.2f cms\n", inches, cm);
    return 0;
}
