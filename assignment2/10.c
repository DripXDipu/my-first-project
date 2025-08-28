#include <stdio.h>

int main() {
    float km, fare = 0;

    printf("Enter total kilometers traveled: ");
    scanf("%f", &km);

    if (km <= 12) {
        fare = 200;
    } else if (km <= 17) {
        fare = 200 + (km - 12) * 12;
    } else if (km <= 22) {
        fare = 200 + 5 * 12 + (km - 17) * 9;
    } else if (km <= 25) {
        fare = 200 + 5 * 12 + 5 * 9 + (km - 22) * 8;
    } else {
        fare = 200 + 5 * 12 + 5 * 9 + 3 * 8 + (km - 25) * 7;
    }

    printf("Total cab fare for %.2f km is Rs. %.2f\n", km, fare);

    return 0;
}
