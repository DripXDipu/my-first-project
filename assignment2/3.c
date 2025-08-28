/*#include <stdio.h>
    int main()
    {
    int LN;
    printf("enter a very large number: ");
    scanf("%d",&LN)
    return 0;
    }*/
/*#include <stdio.h>
#include <limits.h>

int main() {
    printf("The maximum value of int: %d\n", INT_MAX);
    printf("The minimum value of int: %d\n", INT_MIN);
    printf("The maximum value of long long int: %lld\n", LLONG_MAX);
    printf("The minimum value of long long int: %lld\n", LLONG_MIN);
    return 0;
}*/

/*#include <stdio.h>
#include <math.h>

int main() {
    double num;         
    short int divisor;  

    printf("Enter a floating-point number: ");
    scanf("%lf", &num);

    printf("Enter a short integer divisor: ");
    scanf("%hd", &divisor);

    double remainder = fmod(num, divisor);

    printf("Remainder when %.10lf is divided by %hd is %.10lf\n", num, divisor, remainder);

    return 0;
}
*/
/*#include <stdio.h>

int main() {
    double num;         
    short int divisor;  
    int quotient;
    double remainder;

    printf("Enter a floating-point number: ");
    scanf("%lf", &num);

    printf("Enter a short integer divisor: ");
    scanf("%hd", &divisor);

    quotient = (int)(num / divisor);

    remainder = num - (quotient * divisor);

    printf("Remainder when %.10lf is divided by %hd is %.10lf\n", num, divisor, remainder);

    return 0;
}
*/