#include <stdio.h>
#include <math.h>  

int main() {
    double x, y;

    
    printf("Enter the starting value (x): ");
    scanf("%lf", &x);

    printf("Enter the common ratio (y): ");
    scanf("%lf", &y);

    
    for(int i = 0; i < 20; i++) {
        printf("%.2lf\n", x * pow(y, i));
    }

    return 0;
}
