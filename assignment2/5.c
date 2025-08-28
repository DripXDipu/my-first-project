#include <stdio.h>
int main()
{
    double a,b;
    printf("a is: ");
    scanf("%lf",&a);
    printf("b is: ");
    scanf("%lf",&b);
    double result_direct=(a+b)*(a+b)*(a+b);
    double result_expansion=a*a*a + b*b*b + 3*a*a*b + 3*b*b*a;
    printf("the value of (a+b)^3 by direct method is:%lf\n",result_direct);
    printf("the value of (a+b)^3 by expanison method is:%lf\n" , result_expansion);
    if (result_direct==result_expansion)
        printf("The two values are same");
    else
        printf("the two values are different");
    
    return 0;
}
/*#include <stdio.h>
#include <math.h>

int main() {
    double a, b;
    double result_expansion, result_direct;

    printf("Enter value of a: ");
    scanf("%lf", &a);
    printf("Enter value of b: ");
    scanf("%lf", &b);

    
    result_expansion = pow(a, 3) + 3*pow(a, 2)*b + 3*a*pow(b, 2) + pow(b, 3);

    
    result_direct = pow(a + b, 3);

    printf("Result by expansion: %.2lf\n", result_expansion);
    printf("Result by direct multiplication: %.2lf\n", result_direct);

    if(fabs(result_expansion - result_direct) < 1e-9)
        printf("Both methods produce the same result!\n");
    else
        printf("Results are different!\n");

    return 0;
}
*/