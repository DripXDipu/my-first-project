#include <stdio.h>

#define PI 3.14159265358979323846

int main() {
    float r, area, circumference, diameter;

    printf("Enter radius of the circle: ");
    scanf("%f", &r);

    diameter = 2 * r;
    circumference = 2 * PI * r;
    area = PI * r * r;

    printf("Diameter = %.2f\n", diameter);
    printf("Circumference = %.2f\n", circumference);
    printf("Area = %.2f\n", area);

    return 0;
}
